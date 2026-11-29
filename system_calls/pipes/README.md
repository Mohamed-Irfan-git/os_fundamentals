# File Descriptors and Pipes

The examples introduce standard file descriptors and anonymous pipes.

## Example map

| File | Demonstration |
| --- | --- |
| `pid.c` | Writes directly to standard output (file descriptor `1`) |
| `pipe.c` | Writes to and reads from a pipe in one process |
| `pipe_with_fork.c` | Child writes a message; parent reads it |
| `parent_to_childe.c` | Parent writes integer data; child reads it |
| `ppid.c` | Prints parent and child IDs; no pipe is used in this file |

`pipe(fd)` gives a read end at `fd[0]` and a write end at `fd[1]`. After `fork()`, close each process's unused end. Since a pipe is a byte stream, a `read()` may return fewer bytes than requested, and code should check its return value.

```sh
gcc system_calls/pipes/pipe_with_fork.c -o /tmp/pipe_example
/tmp/pipe_example
```

These exercises focus on the basic flow. Some do not check every system-call result or handle all partial-read cases.
