# System Programming Examples

This directory groups Linux C examples by topic. They are separate study programs, not one application. Start with the process examples, then study execution and communication, and finish with threads and file operations.

## Topics

| Folder | Topic guide |
| --- | --- |
| [`pid_fork/`](pid_fork/README.md) | Process IDs, `fork()`, `wait()`, and `waitpid()` |
| [`execu/`](execu/README.md) | Replacing a process image with the `exec` family |
| [`pipes/`](pipes/README.md) | File descriptors and anonymous pipes |
| [`pthread/`](pthread/README.md) | Threads, mutexes, and condition variables |
| [`shared_memory/`](shared_memory/README.md) | System V shared memory |
| [`file_op/`](file_op/README.md) | Notes for file operations; no C example is in this folder yet |
| [`notes.md`](notes.md) | Cross-topic study notes and a source-file map |

`test1.c` is a small two-fork process-counting exercise.

## Compile examples

Use GCC on Linux and compile one source file at a time. For example:

```sh
gcc system_calls/pid_fork/wait.c -o /tmp/wait_example
/tmp/wait_example
```

Programs using pthreads need `-pthread`:

```sh
gcc system_calls/pthread/ex1.c -o /tmp/thread_example -pthread
/tmp/thread_example
```

Several exercises are deliberately small and some are unfinished or contain mistakes. Their guides call out notable issues; the examples should be read before use.
