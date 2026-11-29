# POSIX Threads

These exercises use pthreads to run work concurrently in one process. Threads share process memory, so shared variables need a synchronization plan.

## Example map

| File | Demonstration |
| --- | --- |
| `ex1.c` | Multiple threads increment a shared counter under a mutex |
| `ex2.c` | Producer-consumer buffer using a mutex and condition variables |

Compile with `-pthread`:

```sh
gcc system_calls/pthread/ex1.c -o /tmp/thread_counter -pthread
/tmp/thread_counter
```

Use `pthread_join()` to wait for each thread you create. A mutex protects a shared update; a condition variable lets a thread wait for a state such as “buffer not empty.” Check the condition in a `while` loop after waking.

`ex2.c` sends 30 characters from a string literal whose final character is the terminating null byte, so the last produced item is not visible when printed. Keep that boundary detail in mind when interpreting the output.
