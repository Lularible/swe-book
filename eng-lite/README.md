# eng-lite — Embedded Software Engineering Toolchain (Teaching Edition)

A compact, zero-hardware-requirement project that demonstrates the five
pillars of an automotive-grade embedded CI pipeline:

| Stage   | Command          | Tool                          |
|---------|-----------------|-------------------------------|
| Build   | `make all`       | GCC (C99, -Wall -Wextra -Werror) |
| Check   | `make check`     | Cppcheck                      |
| Test    | `make test`      | Ceedling + Unity              |
| Cover   | `make coverage`  | gcov → gcovr → HTML          |
| Trace   | `make trace`     | trace.py (custom)             |
| **CI**  | `make ci`        | All of the above in sequence  |

## Quick Start

```bash
# Install tools (Ubuntu/Debian)
sudo apt-get install -y gcc cppcheck ruby
pip3 install --user gcovr
# Note: must be 0.31.1 — latest ceedling (>= 1.0) requires Ruby >= 3.2
sudo gem install ceedling -v 0.31.1

# Run the full pipeline
make ci
```

## What This Is

eng-lite is the companion project for Chapter 5 of the "汽车嵌入式软件工程"
(Automotive Embedded Software Engineering) book. It embodies the
**building-site metaphor**: each CI stage is a construction inspection gate.
No source file exceeds ~80 lines. Every design decision is explained with
a `/* TEACHING: ... */` comment.

## What This Is Not

A production toolchain. eng-lite deliberately omits real hardware, AUTOSAR
RTE, cross-compilation, HIL testing, and ISO 26262 certification artefacts.
It teaches *why* these things exist and *how* they fit together —
not how to configure a specific vendor tool.

## License

MIT — Use freely for teaching and learning.
