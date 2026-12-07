# Glossary Index

This book uses many technical terms from the field of automotive embedded software. They are organized below by theme, each with a brief definition and the main sections where it appears.

---

## Architecture and Design Principles

| Term | Abbreviation | Definition | Main Sections |
|------|------|------|----------|
| Single Responsibility Principle | SRP | A module should have only one reason to change. Each module does one thing. | 2.3 |
| Open/Closed Principle | OCP | Open for extension, closed for modification. A module can be extended without modifying existing code. | 2.5 |
| Liskov Substitution Principle | LSP | A subtype must be substitutable for its base type without breaking system correctness. | 1.4 |
| Interface Segregation Principle | ISP | A client should not be forced to depend on methods it does not use. | 1.4 |
| Dependency Inversion Principle | DIP | High-level modules should not depend on low-level modules; both should depend on abstractions. | 1.4, 2.4 |
| Dependency Injection | DI | A module does not create its own dependencies but receives them from outside. In C, this is done with a table of function pointers. | 2.4 |
| Layered Architecture | — | Splits the system into layers, each depending only on the layer immediately below. The AUTOSAR standard has four layers. | 2.6 |
| Modularity | — | Breaking the system into independent units with high cohesion and low coupling. | 2.1 |
| Interface | — | The contract between modules. In C, the header file (`.h`) is the main vehicle for an interface. | 2.2 |
| Opaque Pointer | Opaque Pointer | An encapsulation technique that forward-declares a struct in the header while hiding its fields, with zero runtime overhead. | 2.2 |
| Defensive Programming | — | Assumes every external input is hostile and validates explicitly at each function entry. | 2.7 |
| Technical Debt | — | A deliberate design compromise made for short-term speed, at a known cost. | 2.9 |
| State Machine | FSM | A model of system behavior built from a finite set of states, events, and transitions. | 2.11 |
| Hierarchical State Machine | HSM | An extended FSM in which a state can contain substates, preventing state explosion. | 2.11 |
| Refactoring | — | Improving the internal structure of code without changing external behavior. Not all "ugly" code is worth refactoring. | 2.9 |

---

## AUTOSAR

| Term | Abbreviation | Definition | Main Sections |
|------|------|------|----------|
| Automotive Open System Architecture | AUTOSAR | A global standardization partnership for automotive electronics, defining a layered software architecture from MCAL to the application layer. | 2.1, 2.6 |
| Application-Layer Software Component | SW-C | An application component containing business logic; it communicates through RTE ports and does not touch hardware directly. | 2.6 |
| Run-Time Environment | RTE | AUTOSAR's code-generation layer, mapping virtual ports to concrete communication paths (CAN/internal/Ethernet). | 2.6 |
| Microcontroller Abstraction Layer | MCAL | The chip-driver layer that manipulates registers directly. Swapping chips means replacing only this layer. | 2.6 |
| ECU Abstraction Layer | — | Wraps hardware-independent interfaces above MCAL, such as `CanIf` and `LinIf`. | 2.6 |
| Basic Software | BSW | The collective name for MCAL, the services layer, and the ECU abstraction layer. | 2.6 |
| Communication Manager | ComM | The module that manages communication network states (wake-up, sleep, full communication). | 2.6, 2.11 |
| Diagnostic Communication Manager | DCM | The module that handles UDS diagnostic service requests (22/2E/19/14, etc.). | 2.11, 4.3 |
| Diagnostic Event Manager | DEM | The module that manages storage, aging, and debouncing of diagnostic trouble codes (DTCs). | 2.11 |
| Non-Volatile Memory Manager | NvM | The module that manages flash reads and writes and maintains multiple NV blocks. | 2.6 |
| ECU State Manager | EcuM | The module that manages the timing of ECU startup, shutdown, sleep, and wake-up. | 2.6, 2.11 |
| Basic Software Mode Manager | BswM | A rule-based engine that triggers module actions automatically based on system state. | 2.5 |
| CAN Interface | CanIf | A unified logical interface for multiple CAN controllers. | 2.6 |
| CAN Transport Layer | CanTp | Segmentation and reassembly of long messages based on ISO 15765-2. | 2.6 |
| PDU Router | PduR | The central switchboard that routes PDUs among the modules of the communication stack. | 2.6 |
| Communication Services | Com | Signal packing/unpacking, endianness conversion, and linear scaling. | 2.6 |
| End-to-End Protection | E2E | Integrity protection for application-layer data paths, using CRC + counter to prevent tampering. | 2.7, 2.6 |
| Watchdog Manager | WdgM | A logical supervision state machine that monitors the checkpoints of each supervised entity. | 2.11 |
| Flash Driver | Fls | The flash hardware driver; it manipulates registers directly to erase and program. | 4.3 |
| Flash EEPROM Emulation | Fee | Emulates the EEPROM interface on flash and manages wear leveling. | 4.3 |
| Post-Build Configuration | Post-Build | Configuration parameters fixed only after firmware compilation, stored in a separate flash partition. | 4.3 |

---

## Functional Safety (ISO 26262)

| Term | Abbreviation | Definition | Main Sections |
|------|------|------|----------|
| Road Vehicles — Functional Safety | ISO 26262 | The international functional-safety standard for automotive electrical/electronic systems, covering the full lifecycle from concept to decommissioning. | 3.6 |
| Automotive Safety Integrity Level | ASIL A/B/C/D | A risk level determined by severity (S) × exposure (E) × controllability (C). ASIL D is the strictest. | 3.6 |
| Hazard Analysis and Risk Assessment | HARA | The process of identifying hazards caused by functional failure and assessing their ASIL. | 3.6 |
| Safety Goal | SG | The result of HARA, describing "what must not happen"; it is the highest-level safety requirement. | 3.6 |
| Functional Safety Requirement | FSR | A system-level safety requirement derived from a safety goal. | 3.6 |
| Technical Safety Requirement | TSR | A technical requirement that allocates FSRs to specific ECUs, modules, and buses. | 3.6 |
| Software Safety Requirement | SSR | A safety requirement allocated to a software component, directly mappable to code. | 3.6 |
| Safety Case | Safety Case | The complete body of evidence proving system safety, including the argument chain and all verification reports. | 3.6, 3.10 |
| Fault-Tolerant Time Interval | FTTI | The maximum time allowed between a fault occurring and the system entering a safe state. | 3.6 |
| Safe State | — | The risk-acceptable state the system enters after detecting a fault (for example, motor torque set to zero). | 2.7, 3.6 |
| Integrity Check | — | Verifying, via CRC, checksum, or similar means, that data has not been tampered with along the transmission path. | 2.7 |

---

## Coding Standards and Static Analysis

| Term | Abbreviation | Definition | Main Sections |
|------|------|------|----------|
| Motor Industry Software Reliability Association C | MISRA C | The coding standard for automotive C; it removes an unsafe subset from the operations the C standard allows. | 2.8, 3.3 |
| Mandatory Rule | Mandatory | The highest level of constraint in MISRA rules, with no exceptions. | 3.3 |
| Required Rule | Required | The core level of MISRA rules, permitting documented, reviewed deviations. | 3.3 |
| Advisory Rule | Advisory | A MISRA rule that is recommended but does not require a recorded deviation. | 3.3 |
| Deviation Record | Deviation | A formal exemption request when a rule cannot be followed, including the rationale and mitigation measures. | 3.3, 5.3 |
| Static Analysis | — | Automated review that runs no program but exhaustively explores all paths via AST traversal, abstract interpretation, or taint analysis. | 3.3, 4.5 |
| Abstract Interpretation | — | A program-analysis method that replaces concrete values with "sets of possible values" and can prove the absence of runtime errors. | 3.3 |
| Taint Analysis | Taint Analysis | Tracks the propagation of untrusted data to prevent its use in dangerous operations (such as array indexing). | 3.3 |
| Cppcheck | — | An open-source C/C++ static analysis tool; eng-lite uses it. | 5.3 |
| PC-Lint / FlexeLint | — | The classic C static analyzer of the automotive industry, with full support for the MISRA C rule set. | 4.5 |

---

## Testing and Coverage

| Term | Abbreviation | Definition | Main Sections |
|------|------|------|----------|
| Unit Test | UT | Verifies the correctness of an individual function or module in isolation. The "material test". | 3.4, 5.4 |
| Integration Test | IT | Verifies the correctness of interfaces and interactions between modules. The "item-by-item acceptance". | 3.5 |
| Software Qualification Test | SWE.6 | Verifies whether the complete software system meets the software requirements. The "final acceptance". | 3.5, 3.6 |
| Software-in-the-Loop Testing | SIL | Runs the target code in a host environment to verify algorithmic logic. | 3.5 |
| Processor-in-the-Loop Testing | PIL | Runs code on the target processor but with virtual I/O. | 3.5 |
| Hardware-in-the-Loop Testing | HIL | Tests on a real ECU with simulated I/O signals. The "static load test". | 3.5 |
| Statement Coverage | Statement Coverage | Whether each statement is executed at least once. The lowest level of coverage measurement. | 3.4 |
| Branch Coverage | Branch Coverage | Whether every conditional branch has been executed. Required for ASIL B. | 3.4 |
| Modified Condition/Decision Coverage | MC/DC | Every condition can independently affect the decision outcome. Required for ASIL D. | 3.4 |
| Equivalence Partitioning | — | Divides the input space into equivalence classes and picks a representative value from each for testing. | 3.4 |
| Boundary Value Analysis | BVA | Selects test points at input boundaries (on, inside, and outside). Bugs cluster at boundaries. | 3.4 |
| Mock/Stub | — | A mock verifies interaction behavior; a stub provides the simplest substitute implementation. | 3.4 |
| Ceedling | — | A management framework and build system for Unity + CMock. | 5.4 |
| Unity | — | A minimal C unit-test assertion framework that runs on bare metal. | 5.4 |
| gcov / gcovr | — | The coverage toolchain built into GCC. gcov instruments and collects data; gcovr produces HTML reports (eng-lite uses gcovr; lcov is a similar tool). | 5.4 |

---

## Real-Time Systems

| Term | Abbreviation | Definition | Main Sections |
|------|------|------|----------|
| Real-Time System | — | A system whose behavioral correctness depends not only on the computed result but also on when the result is produced. | 2.10 |
| Worst-Case Execution Time | WCET | The theoretical upper bound on a task's execution time under all possible inputs and the harshest hardware conditions. | 2.10 |
| Fixed-Priority Preemptive Scheduling | FPPS | Each task has a fixed priority, and higher-priority tasks can preempt lower-priority ones. The AUTOSAR OS standard. | 2.10 |
| Priority Inversion | Priority Inversion | A low-priority task holding a lock is preempted by a medium-priority task, blocking a high-priority task. | 2.10 |
| Priority Ceiling Protocol | PCP | When a task acquires a lock, its priority is raised to the resource's preset ceiling priority to prevent inversion. | 2.10 |
| Cache Locking | Cache Locking | Locks critical code in the cache in exchange for deterministic execution time. | 2.10 |

---

## Diagnostics and Calibration

| Term | Abbreviation | Definition | Main Sections |
|------|------|------|----------|
| Unified Diagnostic Services | UDS | The standard diagnostic protocol defined by ISO 14229, including services such as 22 (read DID), 2E (write DID), and 19 (read DTC). | 2.2, 2.11 |
| Diagnostic Trouble Code | DTC | Identifies the specific fault an ECU has detected. It includes fault type and fault location information. | 2.2 |
| Data Identifier | DID | An identifier for data in UDS, hiding the data's memory address and format. | 2.2 |
| Universal Measurement and Calibration Protocol | XCP | A standardized protocol for reading and writing internal memory without interrupting ECU operation. | 3.8 |
| A2L File | ASAP2 | A metadata file describing calibration parameters (address, type, conversion formula). | 3.8 |
| Online Calibration | — | Modifying parameters via XCP while the ECU is running, with no recompilation. | 3.8 |
| Reference Page/Working Page | Reference/Working Page | A two-tier calibration storage model: factory values (RP) in flash and current values (WP) in RAM. | 3.8 |

---

## Build Systems

| Term | Abbreviation | Definition | Main Sections |
|------|------|------|----------|
| Cross-Compilation | — | Compiling a binary on one architecture that runs on another. | 4.1, 5.2 |
| Linker Script | Linker Script, `.ld` | Defines the physical layout of code and data in flash/RAM. | 4.2 |
| SREC | Motorola S-Record | A standard flashing file format for embedded firmware, encoded byte by byte. | 4.2 |
| Automatic Dependency Tracking | -MMD -MP | During compilation, GCC generates `.d` dependency files automatically, which Make loads via `-include`. | 5.2 |
| VPATH | — | GNU Make's source-file search path variable. | 4.1, 4.3 |
| `?=` | — | The conditional assignment operator: assigns only when the variable has no value. Used to allow command-line overrides from the compiler. | 5.2 |

---

## Version Control and CI

| Term | Abbreviation | Definition | Main Sections |
|------|------|------|----------|
| Continuous Integration | CI | A pipeline that automatically triggers build, checks, and tests on every code commit. | 3.5, 5.5 |
| Continuous Delivery/Deployment | CD | The automated deployment stage after CI passes. | 3.5 |
| Quality Gate | Quality Gate | Each check stage in the CI pipeline; failing it blocks the merge. | 3.5, 5.5 |
| Conventional Commits | — | A standardized format for commit messages: `type(scope): description`. | 3.1 |
| Semantic Versioning | SemVer | The `v<MAJOR>.<MINOR>.<PATCH>` version numbering standard. | 3.1 |
| `git bisect` | — | Uses binary search to find the commit that introduced a bug. | 3.1 |
| Traceability Matrix | Traceability Matrix | A mapping from requirement ID to implementing code to test case. | 3.6, 5.6 |

---

## Documentation

| Term | Abbreviation | Definition | Main Sections |
|------|------|------|----------|
| Doxygen | — | A tool that generates API reference documentation automatically from comments. | 3.7 |
| Sphinx | — | A documentation generator written in Python, supporting RST and multiple output formats. | 3.7, 4.6 |
| PlantUML | — | A tool that generates UML diagrams (sequence diagrams, class diagrams, etc.) automatically from textual descriptions. | 3.7 |
| reStructuredText | RST | A lightweight markup language, the default source format for Sphinx. | 3.7 |
| `@req` / `@covers` | — | Requirement traceability annotations in code: `@req` declares that a requirement is implemented, `@covers` declares test coverage. | 3.6, 5.6 |
| `@reqSettings` | — | Declares at the top of a file which AUTOSAR specification version its requirements belong to. | 4.6 |
| `@tagSettings` | — | Declares at the top of a file which target architecture the configuration file applies to. | 4.6 |

---

## Methodology

| Term | Abbreviation | Definition | Main Sections |
|------|------|------|----------|
| Waterfall Model | Waterfall | A linear development model of requirements → design → coding → testing. Suited to situations where requirements are fixed. | 1.3 |
| Agile Development | Agile | A development approach that manages change through short iterations and frequent feedback. | 1.3 |
| Automotive SPICE | ASPICE | A framework for assessing the maturity of software development processes. The V-model plus incremental improvement. | 1.3, 2.8 |
| V-Model | — | A symmetric model: the left side decomposes from requirements to units, the right side verifies from units to the system. | 1.3, 2.8 |
| SWE.1–SWE.6 | — | The six software engineering process areas in ASPICE, forming the complete V-model. | 2.8 |
| Process Capability Level | CL1–CL5 | ASPICE's five-level rating of organizational process maturity: performed → managed → established → predictable → continuously optimizing. | 1.3 |
| The Mythical Man-Month | — | Brooks's classic work arguing that software development cannot be sped up by adding people. | 1.2 |
| No Silver Bullet | No Silver Bullet | Brooks's claim: no single technology can bring an order-of-magnitude gain in software productivity. | 1.2 |
| Essential/Accidental Complexity | Essential/Accidental | Essential complexity comes from the problem domain itself; accidental complexity comes from inadequate tools and languages. | 1.2 |

---

## Hardware Platform

| Term | Abbreviation | Definition | Main Sections |
|------|------|------|----------|
| CAN Bus | Controller Area Network | The most common serial communication bus in automotive applications, at 500 kbps or 1 Mbps. | 2.6, 2.7 |
| CAN FD | CAN Flexible Data Rate | An upgraded version of CAN 2.0, with variable data rate and a larger data field (up to 64 bytes). | 2.6 |
| Cortex-R5 | — | ARM's real-time control processor, the RPU core in ZynqMP, with TCM. | 2.6, 2.10, 3.9 |
| ZynqMP | — | Xilinx's heterogeneous multi-core SoC, integrating Cortex-A53 (application cores) and Cortex-R5 (real-time cores). | 4.1 |
| Memory Protection Unit | MPU | Hardware-level control of memory access permissions, used to isolate the address spaces of different OS-Applications. | 2.7 |

---

*This glossary covers the core concepts across all 39 chapters of the book. The main sections listed for each entry point to where it is discussed in most detail.*
