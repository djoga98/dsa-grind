# dsa-grind

A structured collection of data structures and algorithms with a focus on patterns, optimization, and interview preparation.

The repo is set up for a lightweight local workflow:
- scaffold a new problem quickly
- solve it in C++
- keep notes on the idea, complexity, and edge cases
- run the solution against `input.txt`

## Structure
- `templates/cpp_template.cpp`: minimal C++ starting point for DSA problems
- `scripts/new_problem.sh`: creates a new problem folder
- `scripts/run.sh`: compiles and runs a problem locally
- `problems/<topic>/<problem>/`: one folder per problem

Each problem folder contains:
- `main.cpp`
- `input.txt`
- `output.txt`
- `README.md`

## Create A Problem
- `./scripts/new_problem.sh <topic/problem>`
- `./scripts/new_problem.sh <topic> <problem>`

Examples:
- `./scripts/new_problem.sh arrays/two-sum`
- `./scripts/new_problem.sh sliding-window longest-repeating-character-replacement`

## Run A Problem
- `./scripts/run.sh <problem-dir>`
- `./scripts/run.sh <source-file>`
- `./scripts/run.sh --debug <problem-dir>`

Examples:
- `./scripts/run.sh problems/arrays/two-sum`
- `./scripts/run.sh --debug problems/sliding-window/longest-repeating-character-replacement`

Behavior:
- compiles `main.cpp` into `.build/main`
- reads stdin from `input.txt` when present
- prints stdout and also saves it to `output.txt`
- `--debug` enables `-DLOCAL` and debug symbols
