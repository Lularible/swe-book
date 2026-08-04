#!/bin/bash
# eng-lite Static Analysis Gate
#
# This script acts as the safety inspector at the CI gate.
# It exits with 0 if the code passes all checks, or 1 if any
# violation is found — blocking the pipeline like a red light
# on a construction site.
#
# TEACHING: In production, you would add --misra-c=2012 with a
# MISRA compliance checker.  Cppcheck covers ~60 % of MISRA rules.

set -euo pipefail

cppcheck \
    --enable=all \
    --inconclusive \
    --suppressions-list=.cppcheck-suppress \
    --suppress=missingIncludeSystem:* \
    --error-exitcode=1 \
    --std=c99 \
    -I include \
    src/

echo "=== Static analysis: PASSED ==="
