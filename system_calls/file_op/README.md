# File Operations: Study Notes

This folder is reserved for file-operation examples. It currently has no C source files, so this page documents the basic API sequence without claiming that an example is already included.

## Basic sequence

1. Call `open(path, flags, mode)` to get a file descriptor. The `mode` argument is needed when using `O_CREAT`.
2. Call `read(fd, buffer, size)` or `write(fd, buffer, size)` as needed.
3. Check the return value. `-1` indicates an error; a positive value is the number of bytes transferred. A successful read can return `0` at end-of-file.
4. Call `close(fd)` when finished.

## Common `open()` flags

| Flag | Meaning |
| --- | --- |
| `O_RDONLY` | Open for reading |
| `O_WRONLY` | Open for writing |
| `O_RDWR` | Open for reading and writing |
| `O_CREAT` | Create the file if it does not exist; supply a mode such as `0644` |
| `O_TRUNC` | Truncate an existing file when opening for writing |
| `O_APPEND` | Place each write at the end of the file |

Combine flags with bitwise OR, for example `O_WRONLY | O_CREAT | O_TRUNC`. File descriptors `0`, `1`, and `2` are conventionally standard input, standard output, and standard error. The process umask can remove permissions from the creation mode.

For reliable transfers, handle short reads and writes in a loop. Always check errors and close an opened descriptor on every exit path.
