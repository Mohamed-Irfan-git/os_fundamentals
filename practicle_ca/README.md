# Practical C Exercises

This folder collects standalone Linux C exercises. The top-level files focus on processes; subfolders group the pipe, pthread, and System V shared-memory examples.

## Topics

| Path | Topic |
| --- | --- |
| [`notes.md`](notes.md) | Process IDs, `fork()`, parent/child behavior, zombies, and orphans |
| [`pipes/`](pipes/README.md) | Pipes, parent-child communication, and a small command runner |
| [`pthread/`](pthread/README.md) | POSIX thread examples, synchronization, and producer-consumer |
| [`sharemem/`](sharemem/README.md) | System V shared memory |

## Top-level examples

| File | What it demonstrates |
| --- | --- |
| `ex1.c` | Basic C program used as a starter exercise |
| `current_time.c` | Reading and printing the local clock time |
| `fork.c` | Calling `fork()` twice and observing the resulting processes |
| `fork1.c` | Branching on the return value from one `fork()` call |
| `fork2.c` | Printing process and parent process IDs, with a delay |
| `fork3.c` | Parent and child both print counters; output order depends on scheduling |
| `zombie.c` | Child exits while the parent stays alive for a while |
| `orphan.c` | Parent exits before its child |

Compile one file at a time. For example:

```sh
gcc practicle_ca/fork1.c -o /tmp/fork1
/tmp/fork1
```

Some files are demonstrations to inspect rather than polished reference programs. See the topic notes for important behavior and limitations.
