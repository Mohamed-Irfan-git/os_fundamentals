# Process IDs, `fork()`, and Waiting

These examples demonstrate process creation and parent-child coordination.

## Example map

| File | Demonstration |
| --- | --- |
| `process_id.c` | Prints the current PID and PPID |
| `fork_demo.c` | Calls `fork()` once; both processes print |
| `fork1.c` | Branches on parent versus child |
| `fork.c` | Checks for fork failure and has the parent wait |
| `wait.c` | Parent waits for its child with `wait()` |
| `waitpid.c` | Parent waits for a specific child PID |
| `wait_demo.c` | Demonstrates `waitpid()` and a child that exits with a nonzero value |

## Key idea

After a successful `fork()`, there are two processes. The return value is `0` in the child and the child's PID in the parent. Use that value to choose each process's work. Use `wait()` or `waitpid()` when the parent must collect a child's completion and status.

For a quick example:

```sh
gcc system_calls/pid_fork/wait.c -o /tmp/wait_example
/tmp/wait_example
```

`wait_demo.c` has an unbraced `else` / `return` structure whose actual control flow differs from the indentation. Read the braces and statement grouping carefully; do not assume it follows the apparent formatting.
