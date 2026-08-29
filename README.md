# Chocolatine

A Unix shell in C, extended with a CI pipeline and unit tests — DevOps-focused follow-up to my Minishell project.

> This is a school project completed as part of my Bachelor's coursework in Computer Science at Epitech.

## About

Chocolatine builds on the same shell implementation as Minishell — builtins (`cd`, `setenv`, `unsetenv`), pipelines, redirections, backticks and command chaining, process execution via `fork`/`exec` — but adds a GitHub Actions workflow (`.github/workflows/chocolatine.yml`) and a unit-test suite (`tests/unit_tests.c`), turning the project into an exercise on automated testing and continuous integration rather than just shell semantics.

## What I did

Solo project. I implemented the shell logic (command parsing, execution, builtins, I/O redirection) and set up the CI workflow and unit tests validating the shell's behavior automatically on every push.

## Skills

- Process management and shell semantics (`fork`, `exec`, pipes, redirections)
- Unit testing in C
- Continuous Integration with GitHub Actions
- Automated build/test pipelines
- Modular C project design

## Build & run

```sh
make
./chocolatine
```

Run tests:

```sh
make tests_run
```

## Tech stack

C · GNU Make · GitHub Actions · POSIX process APIs
