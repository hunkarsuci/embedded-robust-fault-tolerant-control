# Embedded Robust & Fault-Tolerant Control

**STM32 / laboratory control / software verification**

![Planned engineering workflow](docs/figures/architecture.svg)

> **Status:** Initial executable educational example. Remaining roadmap phases are planned.

## Project overview

An educational embedded-control project bridging mathematical modeling, desktop simulation and STM32 software for a small laboratory plant. A low-voltage motor or comparable benign bench system is the intended platform, subject to hardware availability.

This project is part of an independent three-repository GNC engineering portfolio running alongside graduate studies at the Technical University of Munich. The development process emphasizes mathematical understanding, independent implementation, reproducible experiments and honest verification.

## Engineering objectives

- Learn embedded C and C++ through practical control-oriented exercises.
- Understand sampling, timing, peripheral interfaces and modular firmware design.
- Model and identify a laboratory plant, then study discrete-time feedback control and robustness.
- Build a verification workflow separating desktop simulation, software tests and measured bench results.

## Development roadmap

The first numerical example is implemented; the broader milestones below remain planned.

| Phase | Learning and implementation scope |
| --- | --- |
| 01 - Embedded foundations | STM32 setup, GPIO, C/C++ basics and debugging |
| 02 - Timing and interfaces | Timers, interrupts, UART, sampling and logging |
| 03 - Plant modeling | Low-order laboratory plant model, system identification and desktop simulation |
| 04 - Discrete control | PID, discretization, tracking and disturbance rejection |
| 05 - Robustness and faults | Parameter variation, sensor fault experiments in simulation and bench-safe fallback concepts |
| 06 - Verification | Unit tests, SIL, timing measurements and optional HIL if hardware permits |

**Minimum viable portfolio deliverable:** A repeatable timed firmware exercise, a desktop plant and controller simulation, and a documented bench experiment if hardware is available.

Advanced topics are conditional on progress and available time; they are not prerequisites for a successful initial release.

## Intended toolchain

| Tool | Purpose |
| --- | --- |
| STM32CubeIDE / STM32 | Firmware and target debugging |
| C / C++ | Embedded and desktop test implementations |
| MATLAB / Simulink | Plant modeling and control design |
| Python | Measurement analysis and visualization |
| CMake | Portable host-side build and tests |

Dependencies, compiler versions and reproducibility instructions will be recorded when the first working implementation is added.

## Repository layout

| Path | Purpose |
| --- | --- |
| firmware/ | Board-specific project generated during development |
| hardware/ | Bench setup and wiring documentation |
| c/ and cpp/ | Portable source and interfaces |
| tests/sil/ | Software-in-the-loop tests |
| tests/hil/ | Optional hardware-in-the-loop evidence |
| docs/ | Theory, architecture, assumptions and validation notes |
| requirements/ | System and software requirements; traceability |
| tests/ | Unit and integration verification |
| results/ | Reproducible plots and metrics |
| .github/workflows/ | Future automated checks |
| ROADMAP.md | Detailed milestones (to be developed) |
| LEARNING_LOG.md | Daily learning and engineering progress |

The source and test files are intentionally empty at this stage. Simulink and board-specific project files will be created using the appropriate development tools.

## Verification and validation plan

- Sample-period accuracy, timing variation and execution measurements.
- Tracking error, overshoot, settling time and response to laboratory disturbances.
- Regression tests, repeatable test conditions and documented distinctions between simulated and measured results.

Each future experiment should identify its model assumptions, configuration, expected behavior, test procedure, actual result and limitations. Requirement-to-test traceability and version-controlled evidence will be introduced progressively.

## Running the project

No executable workflow is available yet. Clone the repository to inspect its scaffold:

```bash
git clone https://github.com/hunkarsuci/embedded-robust-fault-tolerant-control.git
cd embedded-robust-fault-tolerant-control
```

Setup and execution commands will be documented after dependencies and implementations are established.

## Scope and limitations

Low-energy laboratory experiments only; not flight hardware or certified control software. Board model, motor driver and measurement equipment remain to be confirmed. HIL is optional and depends on available equipment.

The repository may draw on general engineering assurance principles, but makes no claim of compliance with DO-178C, ARP4754 or other certification standards.

## Related projects

- [Civil Aircraft Flight Safety](https://github.com/hunkarsuci/civil-aircraft-flight-safety)
- [Resilient Navigation & Sensor Fusion](https://github.com/hunkarsuci/resilient-navigation-sensor-fusion)

## License

See [LICENSE](LICENSE).

## First executable example

Host-only normalized motor simulation: 10 ms numerical sampling, first-order time constant 0.2 s, and sensor invalidity that requests zero simulated duty. No hardware was tested. STM32 sampling jitter, hardware constraints and bench/HIL validation remain planned.

```bash
cmake -S . -B build
cmake --build build
ctest --test-dir build --output-on-failure
```
