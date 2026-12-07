# Automotive Embedded Software Engineering — Engineering Through an Architectural Metaphor

An open-source technical book that starts from engineering mindset, goes through CI pipelines and architecture principles, and ends with a hand-built toolchain. The whole book uses a "construction site" metaphor: modules are bricks, interfaces are doors and windows, CI is the construction line, and requirements traceability is the evidence chain of an accident investigation.

<p align="center">
  <a href="../README.md"><img src="../assets/lang-zh.svg" alt="中文" height="30"></a>&nbsp;&nbsp;&nbsp;<a href="README.md"><img src="../assets/lang-en-active.svg" alt="English" height="30"></a>
</p>

> 🌐 Chinese version: [swe-book (中文)](../README.md). Chinese chapters live in [`chapters/`](../chapters/).

## Read Online

[Browse this book online](https://web-l.github.io/lularible-books/swe-book/index.html)

## What This Book Covers

The book has 39 sections in five chapters, plus a glossary:

- **Chapter 1 (6 sections):** From gravel to foundation — the engineering mindset.
- **Chapter 2 (11 sections):** Bricks, beams, doors, and windows — architecture and design principles.
- **Chapter 3 (10 sections):** The days of structural verification — the quality infrastructure.
- **Chapter 4 (6 sections):** A real building — dissecting the Arctic Core project.
- **Chapter 5 (6 sections):** Now you are the architect — building eng-lite from scratch.

## Contents

### Chapter 1 — From Gravel to Foundation: The Engineering Mindset (6 sections)

- [1.1 Why Code Must Be Engineered: From Craft to Industry](chapters/1.1-Why-Code-Must-Be-Engineered-From-Craft-to-Industry.md)
- [1.2 From the Software Crisis to No Silver Bullet: Three Questions About Engineering](chapters/1.2-From-the-Software-Crisis-to-No-Silver-Bullet-Three-Questions-About-Engineering.md)
- [1.3 Waterfall, Agile, ASPICE: Three Answers to Methodology](chapters/1.3-Waterfall-Agile-ASPICE-Three-Answers-to-Methodology.md)
- [1.4 Le Corbusier: Form Follows Function](chapters/1.4-Le-Corbusier-Form-Follows-Function.md)
- [1.5 Structural Safety Review: Building Inspection and Software Review](chapters/1.5-Structural-Safety-Review-Building-Inspection-and-Software-Review.md)
- [1.6 Thought Experiment: A City That Can Hold 100,000 People](chapters/1.6-Thought-Experiment-A-City-That-Can-Hold-100000-People.md)

### Chapter 2 — Bricks, Beams, Doors, and Windows: Architecture and Design Principles (11 sections)

- [2.1 Modules: The Basic Bricks of Software](chapters/2.1-Modules-The-Basic-Bricks-of-Software.md)
- [2.2 Interfaces: The Precise Boundaries of Doors and Windows](chapters/2.2-Interfaces-The-Precise-Boundaries-of-Doors-and-Windows.md)
- [2.3 Single Responsibility: One Beam Carries Only Its Own Load](chapters/2.3-Single-Responsibility-One-Beam-Carries-Only-Its-Own-Load.md)
- [2.4 Dependency Injection: Pipes Don't Make Their Own Water](chapters/2.4-Dependency-Injection-Pipes-Dont-Make-Their-Own-Water.md)
- [2.5 Open/Closed Principle: Extend Without Tearing Down Walls](chapters/2.5-Open-Closed-Principle-Extend-Without-Tearing-Down-Walls.md)
- [2.6 Layered Architecture: Foundation, Frame, and Finish](chapters/2.6-Layered-Architecture-Foundation-Frame-and-Finish.md)
- [2.7 Defensive Programming: A Neighbor's Fire Must Not Reach My House](chapters/2.7-Defensive-Programming-A-Neighbors-Fire-Must-Not-Reach-My-House.md)
- [2.8 MISRA C and ASPICE: Dual Gates](chapters/2.8-MISRA-C-and-ASPICE-Dual-Gates.md)
- [2.9 Technical Debt and Refactoring: Not Renovating Is Also a Choice](chapters/2.9-Technical-Debt-and-Refactoring-Not-Renovating-Is-Also-a-Choice.md)
- [2.10 Real-Time Constraints: The Hard Ceiling of the Physical Deadline](chapters/2.10-Real-Time-Constraints-The-Hard-Ceiling-of-the-Physical-Deadline.md)
- [2.11 State Machines: The Common Language of Automotive Software](chapters/2.11-State-Machines-The-Common-Language-of-Automotive-Software.md)

### Chapter 3 — The Days of Structural Verification: The Quality Infrastructure (10 sections)

- [3.1 Version Control: Every Drawing Permanently Archived](chapters/3.1-Version-Control-Every-Drawing-Permanently-Archived.md)
- [3.2 Code Review: A Second Pair of Eyes for the First Pair's Blind Spots](chapters/3.2-Code-Review-A-Second-Pair-of-Eyes-for-the-First-Pairs-Blind-Spots.md)
- [3.3 Static Analysis: The Building's MISRA C Structural Safety Review](chapters/3.3-Static-Analysis-The-Buildings-MISRA-C-Structural-Safety-Review.md)
- [3.4 Unit Testing: Every Brick Must Be Pulled](chapters/3.4-Unit-Testing-Every-Brick-Must-Be-Pulled.md)
- [3.5 CI/CD and Integration Testing: The Construction Line and Structural Acceptance](chapters/3.5-CI-CD-and-Integration-Testing-The-Construction-Line-and-Structural-Acceptance.md)
- [3.6 Safety Traceability: An Unbroken Chain from Safety Goal to Code Line](chapters/3.6-Safety-Traceability-An-Unbroken-Chain-from-Safety-Goal-to-Code-Line.md)
- [3.7 Docs as Code: Automatically Generating Architecture and Detailed Design](chapters/3.7-Docs-as-Code-Automatically-Generating-Architecture-and-Detailed-Design.md)
- [3.8 Configuration and Calibration: Separating Code from Data](chapters/3.8-Configuration-and-Calibration-Separating-Code-from-Data.md)
- [3.9 Software Engineering in the AI Era: Tools Change, Principles Don't](chapters/3.9-Software-Engineering-in-the-AI-Era-Tools-Change-Principles-Dont.md)
- [3.10 The Future: AI Has Taken Over the Bricklaying — Who Draws the Blueprints?](chapters/3.10-The-Future-AI-Has-Taken-Over-the-Bricklaying-Who-Draws-the-Blueprints.md)

### Chapter 4 — A Real Building: Dissecting the Arctic Core Project (6 sections)

- [4.1 The Engineering Map: A Recursive Build System for 6 Compilers and 52 Boards](chapters/4.1-The-Engineering-Map-A-Recursive-Build-System-for-6-Compilers-and-52-Boards.md)
- [4.2 The Build Engine: Compilation Abstraction and Dependency Tracking in rules.mk](chapters/4.2-The-Build-Engine-Compilation-Abstraction-and-Dependency-Tracking-in-rules-mk.md)
- [4.3 Modular Configuration: 67 mod.mk Files and a Three-Layer Configuration System](chapters/4.3-Modular-Configuration-67-mod-mk-Files-and-a-Three-Layer-Configuration-System.md)
- [4.4 Test Infrastructure: The EmbUnit Framework and Native Host Testing](chapters/4.4-Test-Infrastructure-The-EmbUnit-Framework-and-Native-Host-Testing.md)
- [4.5 Static Analysis: Integrating PC-Lint MISRA C:2012](chapters/4.5-Static-Analysis-Integrating-PC-Lint-MISRA-C-2012.md)
- [4.6 Documentation and Traceability: Sphinx Multi-Architecture Docs and @req Traceability](chapters/4.6-Documentation-and-Traceability-Sphinx-Multi-Architecture-Docs-and-req-Traceability.md)

### Chapter 5 — Now You Are the Architect: Building eng-lite from Scratch (6 sections)

- [5.1 eng-lite Project Overview: An Embedded Engineering Toolchain](chapters/5.1-eng-lite-Project-Overview-An-Embedded-Engineering-Toolchain.md)
- [5.2 Modular Build: A Makefile Pitfall Guide](chapters/5.2-Modular-Build-A-Makefile-Pitfall-Guide.md)
- [5.3 The Static Analysis Gate: Cppcheck and a MISRA Subset](chapters/5.3-The-Static-Analysis-Gate-Cppcheck-and-a-MISRA-Subset.md)
- [5.4 Unit Testing: Ceedling and Coverage Reports](chapters/5.4-Unit-Testing-Ceedling-and-Coverage-Reports.md)
- [5.5 The CI Pipeline: Fully Automated from Push to Report](chapters/5.5-The-CI-Pipeline-Fully-Automated-from-Push-to-Report.md)
- [5.6 Requirements Traceability: Automating from @req to Matrix](chapters/5.6-Requirements-Traceability-Automating-from-req-to-Matrix.md)

### Glossary

- [Glossary Index](chapters/glossary.md)

## Quick Start

`eng-lite/` is the companion teaching project: an embedded engineering toolchain of about 700 lines that covers the complete CI pipeline. Every stage runs on your Linux laptop; no hardware is required.

**1. Install dependencies** (Ubuntu/Debian; substitute the equivalent for other distributions):

```bash
# Compiler and static analysis
sudo apt install gcc cppcheck

# Unit test framework (Ceedling 0.31.1 is compatible with Ruby 2.7+)
sudo apt install ruby
sudo gem install ceedling -v 0.31.1

# Coverage report (gcovr)
pip3 install --user gcovr
```

**2. Run the full pipeline**:

```bash
cd eng-lite
make ci        # build → compile → static analysis → unit test → coverage → traceability
```

**3. Inspect the outputs**:

```bash
# Coverage report (HTML)
build/coverage/index.html

# Requirements traceability matrix (CSV)
build/traceability.csv
```

When the whole flow passes, you will see `eng-lite CI Pipeline: ALL PASSED`. You can also run a single stage: `make all` (compile), `make check` (static analysis), `make test` (unit test), `make coverage` (coverage), `make trace` (traceability).

## License

Book content: [CC BY-NC-ND 4.0](../LICENSE)

## Companion Books

This book is the "engineering methodology" volume of the **Automotive Electronics Septet**, focused on how to organize code into a sustainable engineering system:

- **[From Sand to Ruts — An Engineer's Understanding](https://github.com/Lularible/from-sand-to-ruts)** — The series overview, building the complete knowledge skeleton.
- **[PTP — From Thought Experiments to a Working Implementation](https://github.com/Lularible/ptp-book)** — Time synchronization protocols.
- **[HSM — From Thought Experiments to a Security Cornerstone](https://github.com/Lularible/hsm-book)** — Hardware security modules.
- **[Storage — Building a Reliable Data Home on Unreliable Hardware](https://github.com/Lularible/storage-book)** — Automotive storage modules.
- **[UDS — From Diagnosis to a UDS Protocol Implementation](https://github.com/Lularible/uds-book)** — The UDS diagnostic protocol.
- **[Functional Safety — ISO 26262 Analysis and Code Implementation](https://github.com/Lularible/safety-book-iso26262)** — Functional safety.

If, in another book of the series, you read a piece of code, a rule, or a build detail and wonder "what engineering discipline is behind this?", the answer is probably in this volume.

## Acknowledgements

- Thanks to [@web-l](https://github.com/web-l) for building and maintaining the [mdBook site](https://web-l.github.io/lularible-books/) for this series.

---

If you find it useful, a ⭐ is the best support. And if you can pass it on to someone who needs it, even better. 🚗💨
