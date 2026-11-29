# Practical Pipe Exercises

These programs explore anonymous pipes and parent-child processes. A pipe is a byte stream represented by two file descriptors: `fd[0]` is the read end and `fd[1]` is the write end.

## Example map

| File | Exercise |
| --- | --- |
| `pip.c` | Writes and reads an integer through a pipe in one process |
| `pid1.c` | Sends a string from child to parent |
| `pid2.c` | Parent sends two integers; child adds them |
| `pid3.c` | Uses two pipes for a request and a reply |
| `p1.c` | A small command runner using `fork()`, `execlp()`, and `wait()`; it does not create a pipe |
| `pid.c` | Prints process IDs and sleeps; useful for practicing process inspection |

Compile each C file separately:

```sh
gcc practicle_ca/pipes/pid3.c -o /tmp/pipe_sum
/tmp/pipe_sum
```

## Pipe workflow

1. Call `pipe(fd)` before `fork()` so both processes inherit the descriptors.
2. Close the end a process will not use. This helps readers see end-of-file when all writers close the write end.
3. Send bytes with `write(fd[1], ...)` and receive bytes with `read(fd[0], ...)`.
4. Check return values, then close the descriptors when communication is finished.

Pipes transfer bytes; the sender and receiver must agree on the data format and size. Reads can return fewer bytes than requested, so robust programs loop until the required message is complete. The exercises are intentionally small and do not all handle every error or partial read.
