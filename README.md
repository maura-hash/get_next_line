*This project has been created as part of the 42 curriculum by gicinzio.*
 
# get_next_line
 
## Description
 
`get_next_line` is a C project from the 42 school curriculum. The goal is to implement a function that reads a file descriptor line by line, returning one line per call — including the newline character `\n` when present. The function is designed to work correctly across multiple successive calls, and to handle standard input as well as regular files.
 
The function prototype is:
```c
char *get_next_line(int fd);
```
 
Each call returns the next line from the file descriptor, or `NULL` when the end of the file is reached or an error occurs.
 
## Instructions

### Compilation
 
To compile a test file with `get_next_line`:
 
```bash
gcc -Wall -Wextra -Werror -D BUFFER_SIZE=42 get_next_line.c get_next_line_utils.c get_next_line.h main.c
```
 
You can change the `BUFFER_SIZE` value to any positive integer to test different read buffer sizes.

## Resources
 
### Documentation & References
 
- [open() / read() / close() — Linux man pages](https://man7.org/linux/man-pages/man2/read.2.html)
- [Static variables in C — GeeksforGeeks](https://www.geeksforgeeks.org/static-variables-in-c/)
- [42 Docs — get_next_line subject](https://cdn.intra.42.fr/pdf/pdf/96386/en.subject.pdf)
### AI Usage
 
**AI (Claude) was used during this project for the following tasks ford debugging and helping me understand  how static variables persist between function calls**
