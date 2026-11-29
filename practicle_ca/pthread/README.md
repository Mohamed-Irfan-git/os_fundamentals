# Practical POSIX Thread Exercises

These examples use the POSIX threads (`pthread`) API. Threads in one process share global memory, so access to shared data may need synchronization.

## Example map

| File | Exercise |
| --- | --- |
| `p1.c` | Starts threads and demonstrates concurrent work and joins |
| `p2.c` | Runs two independent calculations in threads |
| `p3.c` | Intended to pass a value to a thread function; its current argument is not a valid pointer to an `int` |
| `p4.c` | Intended to protect a shared counter with a mutex; the current file contains a misspelled mutex function name |
| `p5.c` | Bounded producer-consumer buffer using a mutex and condition variables |

Compile with `-pthread`, for example:

```sh
gcc practicle_ca/pthread/p5.c -o /tmp/producer_consumer -pthread
/tmp/producer_consumer
```

## Thread basics

- `pthread_create()` starts a thread at a function with the form `void *function(void *argument)`.
- `pthread_join()` waits for a specific thread to finish.
- A mutex protects a shared state update so only one thread changes that state at a time.
- A condition variable lets a thread sleep until another thread signals that a condition may have changed. Always check the condition in a `while` loop after waking.

`p1.c` also joins `t1` again after creating `t3` and `t4`, instead of joining those new thread IDs. The listed caveats describe the files as they currently exist; treat the affected examples as material to inspect and correct as a separate coding exercise.
