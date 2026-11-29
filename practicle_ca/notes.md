# Practical Exercises: Process Notes

These notes cover the process examples directly under `practicle_ca/`. The nested folders have their own topic guides.

## Process IDs

- `getpid()` returns the ID of the process that calls it.
- `getppid()` returns that process's parent ID.
- A process ID is a positive integer chosen by the operating system. Do not assume a particular value between runs.

## `fork()` return values

`fork()` creates a child process. After a successful call, both parent and child continue from the next statement, but each receives a different return value:

| Return value | Meaning |
| --- | --- |
| `0` | This is the child process. |
| Positive value | This is the parent; the value is the child's process ID. |
| `-1` | Creating the child failed. |

The parent and child run independently. Unless the program adds synchronization, their print order is not guaranteed. For `fork.c`, two successive forks can create up to four processes; each fork is reached by every process that already exists at that point.

## Waiting, zombies, and orphans

- A parent can call `wait()` or `waitpid()` to wait for a child and collect its exit status.
- If a child exits while its parent is still alive and has not collected the status, the child can briefly remain a **zombie**. It has stopped running; the process table retains its exit information until it is reaped.
- If a parent exits while a child is still running, the child becomes an **orphan** and is adopted by a system process. The exact adopter and observed parent ID depend on the system.
- A delay makes these states easier to observe, but timing alone is not a reliable synchronization method for production programs.

## Example map

- `fork1.c`: the three-way `fork()` return-value branch.
- `fork2.c`: prints IDs from both branches and sleeps.
- `fork3.c`: parent and child print long counter sequences; lines may interleave.
- `zombie.c`: child exits before the parent; inspect while the parent is sleeping.
- `orphan.c`: parent exits before the child wakes up.
- `current_time.c` and `ex1.c`: small C/time-library warmups, not process-control examples.

## Reading output

Output that changes order between runs can be normal: the scheduler decides when runnable processes get CPU time. Use the return value from `fork()` to identify the branch, and `getpid()` / `getppid()` to identify the process, rather than inferring identity from print order.
