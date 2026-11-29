# Practical System V Shared-Memory Exercises

This folder contains examples using System V shared memory. Shared memory lets processes access the same memory segment after attaching it to their address spaces. The processes still need a way to coordinate when reads and writes happen.

## Example map

| File | Exercise |
| --- | --- |
| `p1.c` | Creates a segment, writes a string, detaches, and requests segment removal |
| `p2.c` | Parent and child use a shared integer array; the parent waits before summing values written by the child |
| `p3.c` | Reads two values into shared memory; child computes a sum and parent reads the result after waiting |
| `server.c` | Creates a segment, writes the alphabet, waits for a client to change the first character, then removes the segment |
| `client.c` | Attaches to the matching segment, prints its string, then changes its first character |

## Shared-memory lifecycle

1. `shmget()` finds or creates a segment using a key and size.
2. `shmat()` attaches the segment and returns a pointer for access.
3. Processes read and write through that pointer. Use synchronization when timing or ordering matters.
4. `shmdt()` detaches the calling process.
5. `shmctl(..., IPC_RMID, ...)` marks a segment for removal.

The `server.c` and `client.c` pair use key `1234`; they are separate programs and need to run at the same time. These are introductory examples: `client.c` does not detach its mapping, and not every system-call result is checked. Make sure every process detaches before using them as a basis for larger programs.
