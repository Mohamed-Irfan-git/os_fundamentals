# System Programming Study Notes

Use these notes with the individual guides in [`system_calls/`](README.md). The folder covers operating-system interfaces and POSIX/Linux APIs; not every function shown is itself a direct kernel system call. For example, pthread functions are a POSIX thread library API.

## 1. Process IDs and `fork()`

- `getpid()` returns the caller's process ID; `getppid()` returns its parent process ID.
- `fork()` creates a child. Both processes continue from the next statement.
- In the child, `fork()` returns `0`. In the parent, it returns the child's positive PID. On failure it returns `-1`.
- The child gets a copy of the parent's address-space contents at the time of the fork. Afterward, ordinary memory changes are separate; shared-memory mappings are a separate IPC mechanism.
- Scheduling controls which process runs first. Do not rely on print order without synchronization.

## 2. Waiting and process states

- `wait(&status)` waits for any child process.
- `waitpid(pid, &status, options)` can wait for one chosen child; `options == 0` means wait until it changes state in a way reported by `waitpid()`.
- To inspect a collected status, use macros such as `WIFEXITED(status)` and `WEXITSTATUS(status)` after a successful wait.
- A child that has exited but has not yet been reaped can appear as a zombie. The parent removes its exit record by waiting for it.
- A child whose parent exits is an orphan. The system adopts it so it can still be reaped when it exits.

## 3. `exec()` family

An `exec` call replaces the current process's program image. On success it does not return to the old program; code after the call normally runs only if the call failed. A common pattern is `fork()` followed by `exec()` in the child, while the parent waits.

| Function | Argument form | Searches `PATH`? |
| --- | --- | --- |
| `execl()` | Arguments listed one by one | No; give a path |
| `execlp()` | Arguments listed one by one | Yes |
| `execv()` | NULL-terminated argument array | No; give a path |
| `execvp()` | NULL-terminated argument array | Yes |

The argument array conventionally starts with the new program's name and ends with a null pointer. All of these functions replace the current process on success.

## 4. File operations

The usual low-level sequence is `open()` → `read()` / `write()` → `close()`. `open()` returns a file descriptor or `-1` on failure. `read()` and `write()` return a byte count, which may be smaller than requested; check results and loop when a complete transfer is required.

Common flags include `O_RDONLY`, `O_WRONLY`, `O_RDWR`, `O_CREAT`, `O_TRUNC`, and `O_APPEND`. Combine flags with `|`. When using `O_CREAT`, pass a permissions argument such as `0644` and remember that the process umask can further restrict the final permissions. The `file_op/` folder currently contains documentation only.

## 5. Pipes

`pipe(fd)` creates a unidirectional byte stream: `fd[0]` is for reading and `fd[1]` is for writing. Create it before `fork()` when both processes need an inherited descriptor. Each process should close unused ends; a reader sees end-of-file after every descriptor referring to the write end has been closed and buffered bytes are consumed.

Pipes do not add message boundaries. The receiver must interpret the byte stream using an agreed format. Check `pipe()`, `read()`, `write()`, and `fork()` results, and close descriptors on every path.

## 6. Threads and synchronization

- `pthread_create()` starts a thread; `pthread_join()` waits for that thread to finish.
- Threads in one process share global variables and heap memory.
- A mutex protects shared state from concurrent updates. Keep the lock while checking and changing the protected data, then unlock it.
- A condition variable lets a thread sleep until another thread signals that a condition may have changed. Pair it with a mutex, and test the condition in a `while` loop because a wake-up does not guarantee the condition is true.
- Compile pthread examples with `-pthread`.

## 7. System V shared memory

`shmget()` identifies or creates a segment, `shmat()` attaches it and returns a pointer, and `shmdt()` detaches it. `shmctl(..., IPC_RMID, ...)` marks the segment for removal. Processes attaching to the same key can access the same bytes, but shared memory alone does not synchronize them. Use a defined coordination method, such as process-shared synchronization or another IPC channel.

## Source map

- [`pid_fork/`](pid_fork/README.md): PIDs, `fork()`, and waiting.
- [`execu/`](execu/README.md): `execl()`, `execv()`, `execvp()`, and fork-plus-exec.
- [`pipes/`](pipes/README.md): basic descriptors and parent-child pipes.
- [`pthread/`](pthread/README.md): shared counters and bounded buffers.
- [`shared_memory/`](shared_memory/README.md): create/attach examples and a server/client pair.
- [`file_op/`](file_op/README.md): file-operation reference notes, without a source example yet.

## Exercise caveats

Some current files are useful for spotting common mistakes as well as learning the intended idea. For example, `pid_fork/wait_demo.c` has an unbraced `else` followed by a `return` that is outside the `else`, and `pthread/ex2.c` produces the string's terminating null character as one of its items. See the relevant folder guides before treating any exercise as a working reference.
