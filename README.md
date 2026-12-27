# Embedded Robust & Fault-Tolerant Control

**From control theory to embedded implementation and experimental verification on STM32.**

![Conceptual project architecture: laboratory plant, controller, firmware and evaluation](docs/figures/architecture.svg)

[![Status: Early development](https://img.shields.io/badge/status-early%20development-F59E0B)](#project-status)
[![Target: STM32](https://img.shields.io/badge/target-STM32-03234B)](#planned-toolchain)
[![Languages: C / C++](https://img.shields.io/badge/planned-C%20%2F%20C%2B%2B-00599C)](#planned-toolchain)
[![Tools: MATLAB & Simulink](https://img.shields.io/badge/planned-MATLAB%20%26%20Simulink-E76F00)](#planned-toolchain)
[![License: MIT](https://img.shields.io/badge/license-MIT-2EA44F)](LICENSE)

[Overview](#overview) · [Roadmap](#development-roadmap) · [Verification](#verification--validation) · [Repository](#repository-structure) · [Getting started](#getting-started)

## Overview

This educational engineering project explores a practical question: **how can feedback control for a small laboratory system be translated from a mathematical model into embedded software and evaluated against measurable requirements?**

The intended platform is a low-voltage motor or comparable benign laboratory plant, subject to hardware availability. The project connects embedded programming, discrete-time control, robustness studies and software verification in a single, documented engineering workflow.

It is part of an independent three-repository Guidance, Navigation & Control (GNC) engineering portfolio developed alongside graduate studies at the Technical University of Munich (TUM). The emphasis is on mathematical understanding, independent implementation, reproducibility and transparent reporting of limitations.

### Engineering focus

| Area | Intended learning and engineering outcome |
| --- | --- |
| Embedded systems | C/C++, STM32 development, timing, peripheral interfaces and debugging |
| Control engineering | Plant modeling, system identification and discrete-time feedback |
| Robustness | Evaluation of tracking and disturbance rejection under model uncertainty |
| Fault tolerance | Study of sensor fault behavior in simulation and bench-safe fallback concepts |
| Verification | Requirements, unit tests, software-in-the-loop (SIL) and repeatable experiments |

## Project status

> **v0.0 — Initial scaffold.** The repository structure, conceptual architecture diagram and MIT license are in place. Implementation has not yet started in the committed source files.

- [x] Establish the repository structure and conceptual workflow.
- [ ] Implement an initial embedded programming exercise.
- [ ] Develop a laboratory plant model and desktop simulation.
- [ ] Implement and evaluate a baseline discrete-time controller.
- [ ] Study robustness and simulated sensor faults.
- [ ] Document verification evidence and available bench results.

The diagram above is a **planned engineering workflow**, not a depiction of an operational system. No executable build, passing tests, validated algorithms or measured performance results are currently available.

## Development roadmap

All implementation milestones below are planned. Later phases depend on progress, available time and hardware.

| Phase | Scope | Target evidence |
| --- | --- | --- |
| 01 · Embedded foundations | STM32 setup, GPIO, C/C++ basics and debugging | Documented firmware exercise |
| 02 · Timing & interfaces | Timers, interrupts, UART, sampling and logging | Repeatable timing and logging observations |
| 03 · Plant modeling | Low-order laboratory model, identification and desktop simulation | Documented model and simulation results |
| 04 · Discrete control | PID, discretization, tracking and disturbance rejection | Baseline controller evaluation |
| 05 · Robustness & faults | Parameter variation, simulated sensor faults and bench-safe fallback concepts | Documented comparisons within the laboratory scope |
| 06 · Verification | Unit tests, SIL, timing measurements and optional HIL | Test records and traceable evidence |

**Minimum viable portfolio deliverable:** a repeatable timed firmware exercise, a desktop plant and controller simulation, and a documented bench experiment if hardware is available. Advanced topics and hardware-in-the-loop (HIL) are optional extensions, not requirements for the first implementation milestone.

Future detailed milestones and engineering reflections will be maintained in [ROADMAP.md](ROADMAP.md) and [LEARNING_LOG.md](LEARNING_LOG.md), which are currently placeholders.

## Planned toolchain

| Tool / technology | Intended role |
| --- | --- |
| STM32 / STM32CubeIDE | Target firmware development and debugging |
| C / C++ | Embedded and portable host-side software |
| MATLAB / Simulink | Mathematical modeling, simulation and control studies |
| Python | Data analysis and visualization |
| CMake | Host-side builds and software tests |

The exact STM32 board, laboratory equipment, compiler versions and software dependencies have not yet been selected or recorded.

## Verification & validation

The planned verification approach distinguishes between **model-based simulations**, **host-side software tests** and **physical bench measurements**. Each will be reported as a separate type of evidence.

| Evaluation area | Planned observations |
| --- | --- |
| Timing | Sample-period accuracy, timing variation and execution measurements |
| Tracking | Tracking error, overshoot and settling time |
| Robustness | Comparative response to laboratory disturbances and parameter variation |
| Software behavior | Repeatable unit, integration and SIL tests |
| Experimental reproducibility | Recorded configuration, procedure, assumptions and limitations |

Future evidence will be linked to relevant requirements and test cases. Experiment records will include expected behavior, actual results and limitations. The repository does not yet contain populated requirements, verification records or performance metrics.

Planned evidence locations: [requirements/](requirements/), [tests/](tests/), [docs/validation.md](docs/validation.md) and [results/](results/).

## Repository structure

```text
embedded-robust-fault-tolerant-control/
├── firmware/          # STM32-specific firmware
├── hardware/          # Laboratory bench documentation
├── c/                 # C source and headers
├── cpp/               # C++ source and headers
├── matlab/            # Modeling and analysis scripts
├── simulink/          # Simulation models
├── python/            # Data analysis and utilities
├── config/            # Experiment configurations
├── data/              # Experimental and simulation data
├── examples/          # Example workflows
├── scripts/           # Supporting automation scripts
├── requirements/      # Requirements and traceability
├── tests/             # Unit, integration, SIL and optional HIL tests
├── results/           # Figures and metrics
├── docs/              # Theory, architecture and validation notes
├── .github/workflows/ # Future automated checks
├── ROADMAP.md         # Detailed development plan
├── LEARNING_LOG.md    # Engineering and learning journal
└── LICENSE
```

Directories and source, configuration, build and test files are currently scaffolding for the intended content. The architecture diagram is already available in [docs/figures/](docs/figures/).

## Getting started

The repository can be cloned for inspection:

```bash
git clone https://github.com/hunkarsuci/embedded-robust-fault-tolerant-control.git
cd embedded-robust-fault-tolerant-control
```

There is no runnable implementation yet. Build, dependency installation and test commands will be documented once a working baseline is committed.

## Scope & limitations

- Educational, low-energy laboratory experiments only; not flight hardware or certified control software.
- Hardware selection, bench setup and experimental procedures remain to be established.
- The project may draw on general engineering assurance principles, but makes no claim of compliance with DO-178C, ARP4754 or other certification standards.
- No performance or safety guarantees are implied by the conceptual design.

## Related projects

The other repositories in the independent GNC engineering portfolio:

- [Civil Aircraft Flight Safety](https://github.com/hunkarsuci/civil-aircraft-flight-safety)
- [Resilient Navigation & Sensor Fusion](https://github.com/hunkarsuci/resilient-navigation-sensor-fusion)

## Author & license

Maintained by [Hunkar Suci](https://github.com/hunkarsuci).

Released under the [MIT License](LICENSE).
