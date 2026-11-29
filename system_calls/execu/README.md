# The `exec` Family

The `exec` functions replace the current process program with another program. A successful call does not return to the old program. If execution continues after the call, it usually means the call failed, so check the error and report it.

## Example map

| File | Demonstration |
| --- | --- |
| `exec.c` | `execl()` with an explicit executable path |
| `execv.c` | `execv()` with an argument array and explicit path |
| `execvp.c` | `execvp()` with an argument array and `PATH` lookup |
| `fork_exec.c` | Child calls `execl()` while parent waits |

The `l` variants pass arguments as a list; the `v` variants pass an argument vector (array). The `p` variants search the directories in `PATH`; without `p`, supply the executable path. Argument arrays end with a null pointer. In a `fork()` + `exec()` pattern, only the child is replaced, so the parent can continue and wait for it.

```sh
gcc system_calls/execu/fork_exec.c -o /tmp/fork_exec
/tmp/fork_exec
```
