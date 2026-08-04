#!/usr/bin/env python3
"""
eng-lite Traceability Matrix Generator

Scans source files for @req annotations and test files for @covers
annotations, then generates a CSV mapping requirements to test cases.

Acts as the final inspection checklist before sign-off:
  - Every @req must have at least one @covers in a test file.
  - If any requirement lacks coverage, the script exits with code 1,
    which fails the CI pipeline.

Usage:  python3 scripts/trace.py
Output: build/traceability.csv
"""

import re
import csv
import sys
import os
from pathlib import Path

PROJECT_ROOT = Path(__file__).resolve().parent.parent
SRC_DIRS = ['src', 'tests']
REQ_PATTERN = re.compile(r'@req\s+(SR-\d+)')
COVERS_PATTERN = re.compile(r'@covers\s+(SR-\d+)')


def scan_files(directory, pattern):
    """Return list of (req_id, filepath, lineno) for every pattern match."""
    results = []
    for root, _, files in os.walk(directory):
        for fname in files:
            if not fname.endswith(('.c', '.h')):
                continue
            fpath = os.path.join(root, fname)
            with open(fpath, 'r', encoding='utf-8') as fh:
                for lineno, line in enumerate(fh, 1):
                    match = pattern.search(line)
                    if match:
                        results.append((match.group(1), fpath, lineno))
    return results


def main():
    reqs = {}     # req_id -> [(req_id, file, line), ...]
    covers = {}   # req_id -> [(req_id, file, line), ...]

    for d in SRC_DIRS:
        abs_d = str(PROJECT_ROOT / d)
        if not os.path.isdir(abs_d):
            continue
        for rid, fpath, lineno in scan_files(abs_d, REQ_PATTERN):
            if rid not in reqs:
                reqs[rid] = []
            reqs[rid].append((rid, fpath, lineno))
        for rid, fpath, lineno in scan_files(abs_d, COVERS_PATTERN):
            if rid not in covers:
                covers[rid] = []
            covers[rid].append((rid, fpath, lineno))

    outdir = PROJECT_ROOT / 'build'
    outdir.mkdir(exist_ok=True)
    outpath = outdir / 'traceability.csv'

    all_ids = sorted(set(list(reqs.keys()) + list(covers.keys())))
    uncovered = []

    with open(outpath, 'w', newline='', encoding='utf-8') as csvfile:
        writer = csv.writer(csvfile)
        writer.writerow(['Requirement', 'Implemented In', 'Test Location', 'Status'])

        for rid in all_ids:
            impl_loc = ' + '.join(
                f"{Path(f).name}:{ln}" for _, f, ln in reqs.get(rid, []))
            test_loc = ' + '.join(
                f"{Path(f).name}:{ln}" for _, f, ln in covers.get(rid, []))
            if test_loc:
                writer.writerow([rid, impl_loc, test_loc, 'COVERED'])
            else:
                writer.writerow([rid, impl_loc, '', 'UNCOVERED'])
                uncovered.append(rid)

    print(f"Traceability matrix written to {outpath}")
    if uncovered:
        print(f"\nERROR: {len(uncovered)} requirement(s) lack test coverage:")
        for r in uncovered:
            print(f"  - {r}")
        sys.exit(1)

    print("All requirements have test coverage.")
    sys.exit(0)


if __name__ == '__main__':
    main()
