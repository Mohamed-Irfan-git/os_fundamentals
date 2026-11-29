# System V Shared Memory

System V shared memory allows separate processes to attach the same memory segment. It gives fast shared access, but it does not decide when one process may read or write; synchronization is a separate concern.

## Example map

| File | Demonstration |
| --- | --- |
| `ex1.c` | Creates a segment, writes and prints a string, then detaches and marks the segment for removal |
| `shm_server.c` | Creates a segment, writes the alphabet, and waits for a client change |
| `shm_client.c` | Attaches to the server's segment, prints the text, then changes its first byte |

The server/client pair use key `5678`. Start the server and client as separate processes while the server is waiting. `shm_server.c` does not detach or remove the segment before exiting, so it is useful to inspect lifecycle cleanup. A clean lifecycle checks `shmget()` and `shmat()`, detaches each process with `shmdt()`, and removes the segment with `shmctl(..., IPC_RMID, ...)` when it is no longer needed.

```sh
gcc system_calls/shared_memory/ex1.c -o /tmp/shm_example
/tmp/shm_example
```

The server/client exercises are intentionally minimal and do not demonstrate complete error handling or a general synchronization protocol.
