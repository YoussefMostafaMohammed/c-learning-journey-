# Neoroc

A hands-on exploration of **C programming, low-level computing, numerical algorithms, and machine learning**.

Neoroc follows an **ordered educational video playlist**. Each video introduces ideas that lead into the next one, and each new project builds on concepts, code, tools, and techniques developed in the previous projects. The repository is therefore one continuous learning path, not a collection of unrelated C exercises.

I turn the lessons into working C programs, experiment with alternative implementations, and document what I learn. The goal is not just to reproduce examples, but to understand how they work, investigate their trade-offs, and build things from scratch. As the series progresses, earlier modules and techniques are carried forward and extended by later projects.

## What this repository explores

- **C programming and computer representation:** types, bits, memory, floating-point numbers, and how data is represented.
- **Build systems and project organization:** compilation, linking, Makefiles, modular code, and automated dependency tracking.
- **Random number generation and numerical methods:** pseudo-random number generators, floating-point sampling, and Gaussian generation.
- **Data visualization:** plotting numerical data and inspecting distributions through terminal-based visualizations.
- **Linear algebra:** implementing matrix operations and visualizing matrices with heatmaps.
- **Software testing and performance:** writing tests without a testing framework and exploring generated code as an optimization technique.
- **Machine learning in C:** building neural networks from scratch, understanding backpropagation, and working toward handwritten-digit recognition with MNIST.
- **Development automation:** using shell scripts to automate development-environment setup and repetitive tasks.

## Projects

### Current progression

The numbered directories follow the playlist and the order in which the concepts are introduced. Each step builds on the work before it:

| Step | Project | What it introduces | How it connects to the progression |
|---|---|---|---|
| **01** | [`01-makefile/`](01-makefile/) — Makefiles and build automation | Compilation and linking, targets and prerequisites, automatic variables, separate compilation, source discovery, organized build directories, and header dependencies. | Establishes the build workflow and project organization used by the later C projects. |
| **02** | [`02-plotting-histogram/`](02-plotting-histogram/) — Terminal histogram plotting | A reusable plotting module and terminal-based visualization of numerical data. | Introduces visualization that becomes useful when experimenting with generated numerical data. |
| **03** | [`03-rng/`](03-rng/) — Random number generation | Generating random values, collecting samples, and exploring their distributions with histograms. | Builds on the plotting work from Step 02 to visualize and inspect random-number samples. |
| **04** | [`04-floats/`](04-floats/) — Floating-point representation | Inspecting floating-point bits, understanding IEEE 754 fields, and experimenting with number representation. | Carries forward the RNG and plotting work while examining the floating-point values used by numerical experiments. |

These are milestones in one evolving codebase and learning path, rather than standalone projects with no connection to one another. Each directory has its own `Makefile`, `src/` directory, and `notes/` where applicable, but later work can reuse and extend code and ideas introduced earlier. The notes document concepts, commands, experiments, and observations as the playlist progresses.

### Upcoming steps in the playlist

The next topics continue from the current projects. They are shown here as the intended progression of the playlist, not as a claim that the implementations are already complete. Later work will build on the numerical, visualization, and project-organization foundations established above.

| Area | Planned exploration |
|---|---|
| **Advanced RNG** | Looking beyond the basic `rand()` workflow; implementing and comparing random-number algorithms, generating better floating-point samples, and exploring fast Gaussian RNG methods. |
| **Matrix operations and visualization** | Implementing matrix multiplication from scratch and building matrix heatmaps to visualize matrix data. |
| **Testing C programs** | Writing and organizing unit tests in C without relying on an external testing framework. |
| **Procedural code generation** | Generating C code programmatically and investigating how this can produce faster specialized algorithms. |
| **Neural networks from scratch** | Implementing neural networks in C, understanding the mathematics behind learning and backpropagation, and applying the result to handwritten-digit recognition using MNIST. |
| **Development-environment automation** | Using Bash scripts to automate setup and configuration tasks. |

## Repository organization

Projects are numbered to reflect the playlist order and their cumulative progression. A later project may reuse or extend modules and techniques from an earlier one. A typical project follows this structure:

```text
project-name/
├── Makefile
├── notes/
└── src/
    ├── main.c
    └── module/
        ├── module.c
        └── module.h
```

- `src/` contains the implementation, organized into reusable modules where appropriate.
- `notes/` contains explanations, commands, code examples, and experiment results.
- `Makefile` contains the build instructions for that project.

The actual structure may vary depending on what the project needs.

## Building and running

Each project has a Makefile so it can be built from its own directory. This is a build convenience, not a sign that the projects are unrelated: the projects form a sequence, and later steps build on earlier work. For example:

```bash
# Build an individual project
make -C 01-makefile
make -C 02-plotting-histogram
make -C 03-rng
make -C 04-floats
```

Check the Makefile inside a project for its available targets. Where provided, common targets include:

```bash
make -C <project>       # Build the project
make -C <project> run   # Build and run, if a run target is defined
make -C <project> clean # Remove generated build files
```

## Tools and environment

- **Language:** C
- **Compiler:** GCC
- **Build system:** GNU Make
- **Version control:** Git
- **Documentation:** Markdown
- **Primary environment:** Linux
- **Additional tooling:** Bash and command-line utilities

Individual projects may introduce other tools when they are useful for the experiment.

## How I work

My learning process follows a simple cycle:

**Learn → Experiment → Implement → Test → Understand → Document**

I follow the videos in playlist order and use each one as the starting point for the next step. I work through the ideas in code, carry useful modules and techniques forward, try different approaches, inspect the results, debug unexpected behavior, and record the reasoning and lessons in the project notes. When useful, I also compare implementations in terms of correctness, readability, and performance.

## Goal

The long-term goal of Neoroc is to build a deeper, practical understanding of C and the systems and ideas that can be explored with it—from how values are represented in memory, to numerical algorithms, matrix computation, code generation, and neural networks.

This repository is an evolving record of that process: **learning by building, experimenting, and understanding the details.**

