# Operating Systems Learning Repository

This repository contains small C and shell examples for studying processes, inter-process communication, threads, and basic system programming on Linux. Each C file is a separate program with its own `main`; compile one example at a time.

## Study path

1. **Processes:** process IDs, `fork()`, and parent/child relationships.
2. **Process control:** `wait()`, `waitpid()`, zombies, and orphans.
3. **Program execution:** the `exec` family and using `fork()` with `exec()`.
4. **Communication:** pipes, then shared memory.
5. **Threads:** creation, joining, mutexes, and condition variables.
6. **File operations:** notes on `open()`, `read()`, `write()`, and `close()`; examples have not been added yet.
7. **Shell scripting:** variables, conditions, and loops.

## Repository map

| Path | What to study |
| --- | --- |
| [`practicle_ca/`](practicle_ca/README.md) | Practical process examples and grouped pipe, pthread, and shared-memory exercises |
| [`system_calls/`](system_calls/README.md) | Topic-based C examples and the main systems-programming notes |
| [`shell_scripting/`](shell_scripting/README.md) | A short Bash example |

The folder name `practicle_ca` is kept as it appears in the repository.

## Compile and run an example

Use a Linux environment with GCC. Build each example separately and place the output in `/tmp` so the source tree stays focused on the exercises:

```sh
gcc system_calls/pid_fork/process_id.c -o /tmp/process_id
/tmp/process_id
```

For a program that uses POSIX threads, include `-pthread`:

```sh
gcc system_calls/pthread/ex1.c -o /tmp/thread_example -pthread
/tmp/thread_example
```

Do not compile all `.c` files into one command: many have their own `main()` function. Read the relevant topic README before running an example. These are learning exercises, and some contain unfinished or incorrect code that is called out in the notes.

## Notes

- [`system_calls/notes.md`](system_calls/notes.md) is the cross-topic reference for the concepts used throughout the repository.
- Topic folders contain their own README with an example map, explanations, and any relevant limitations.
