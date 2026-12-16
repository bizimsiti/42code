*This project has been created as part of the 42 curriculum by mmetin.*

# get_next_line

## Description

`get_next_line` is a 42 school C programming project whose goal is to implement a function that reads and returns one line at a time from a given file descriptor:

```c
char *get_next_line(int fd);
```

Repeated calls to `get_next_line(fd)` allow a program to read a text stream (such as a file or `stdin`) line by line until the end of the file is reached or an error occurs. Each returned string ends with a newline character (`'\n'`), except possibly the last line if the input does not end with a newline.

This project introduces and reinforces core C concepts:
- **Static variables** for preserving unread state between function calls
- **Low-level file I/O** using the POSIX `read()` system call
- **Dynamic memory management** (`malloc` / `free`) without memory leaks
- **Compile-time configuration** via the `BUFFER_SIZE` macro

### Repository Structure

- [`get_next_line.h`](get_next_line.h): Function prototypes, standard includes, and default `BUFFER_SIZE` definition (`1` if not overridden at compile time).
- [`get_next_line.c`](get_next_line.c): Core line-reading logic (`get_next_line`, `read_file`, `get_return_value`, `update_value`).
- [`get_next_line_utils.c`](get_next_line_utils.c): Custom helper functions (`ft_strjoin`, `ft_strchr`, `ft_memcpy`, `ft_strlen`, `ft_substr`).

---

## Instructions

### Requirements

- A C compiler (`cc`, `gcc`, or `clang`)
- Standard POSIX/C headers (`<fcntl.h>`, `<stdlib.h>`, `<unistd.h>`, `<stdio.h>`)

### Compilation

Because `get_next_line` is a library-style function rather than a standalone executable, compile `get_next_line.c` and `get_next_line_utils.c` together with your own test `main.c` file. You can set `BUFFER_SIZE` at compile time with `-D BUFFER_SIZE=<n>`:

```bash
cc -Wall -Wextra -Werror -D BUFFER_SIZE=42 get_next_line.c get_next_line_utils.c main.c -o gnl_test
```

### Usage Example

Create a `main.c` file:

```c
#include <fcntl.h>
#include <stdio.h>
#include <stdlib.h>
#include "get_next_line.h"

int	main(void)
{
	int		fd;
	char	*line;

	fd = open("test.txt", O_RDONLY);
	if (fd < 0)
		return (1);
	while ((line = get_next_line(fd)) != NULL)
	{
		printf("%s", line);
		free(line);
	}
	close(fd);
	return (0);
}
```

Then run:

```bash
./gnl_test
```

> **Note:** Every non-`NULL` pointer returned by `get_next_line()` is heap-allocated and must be freed by the caller.

---

## Algorithm Explanation and Justification

### Selected Algorithm: Static Accumulator with Buffered Reading

The implementation uses a **single `static char *temp_string` accumulator** paired with buffered `read()` calls of size `BUFFER_SIZE`.

#### Step-by-Step Execution Flow

1. **Input Validation & Initialization (`get_next_line`)**
   - Rejects invalid arguments immediately: if `fd < 0` or `BUFFER_SIZE <= 0`, returns `NULL`.
   - If `temp_string` is `NULL` (first call or after previous EOF/error cleanup), initializes it as an empty heap-allocated string (`""`) so string helpers can operate uniformly.

2. **Buffered Accumulation (`read_file`)**
   - Allocates a temporary read buffer `line` of size `BUFFER_SIZE + 1`.
   - Loops while `temp_string` does not yet contain `'\n'` (checked via `ft_strchr(temp_string, '\n')`) and `read_size > 0`:
     - Reads up to `BUFFER_SIZE` bytes via `read(fd, line, BUFFER_SIZE)`.
     - If `read()` returns `-1`, frees `temp_string`, sets it to `NULL`, and aborts safely.
     - Null-terminates the newly read chunk (`line[read_size] = '\0'`) and appends it to `temp_string` using `ft_strjoin`, freeing the previous `temp_string`.
   - Frees the temporary `line` buffer and returns the updated `temp_string`.

3. **Line Extraction (`get_return_value`)**
   - Returns `NULL` if `temp_string` is `NULL` or empty (`!str[0]`, meaning EOF was reached with no remaining characters).
   - Scans until the first `'\n'` or `'\0'`, allocates `i + 2` bytes, copies the line including the `'\n'` (if present), and null-terminates the result.

4. **Remainder Preservation (`update_value`)**
   - Advances to the first `'\n'` or `'\0'` in `temp_string`.
   - If `'\0'` is encountered (no newline remains in the buffer), frees `temp_string` and returns `NULL` so no stale buffer stays allocated after EOF.
   - Otherwise extracts the leftover substring starting after `'\n'` (`i + 1`) via `ft_substr`, frees the old `temp_string`, and stores the remainder for the next call.

---

## Resources

### References

- Linux / POSIX Manual Pages:
  - [`read(2)`](https://man7.org/linux/man-pages/man2/read.2.html) — File descriptor reading behavior, return values (`> 0`, `0` on EOF, `-1` on error)
  - [`open(2)`](https://man7.org/linux/man-pages/man2/open.2.html) & [`close(2)`](https://man7.org/linux/man-pages/man2/close.2.html) — File descriptor lifecycle
  - [`malloc(3)`](https://man7.org/linux/man-pages/man3/malloc.3.html) & [`free(3)`](https://man7.org/linux/man-pages/man3/free.3.html) — Heap memory allocation and deallocation
- C Language Documentation:
  - [cppreference — Storage-class specifiers (`static`)](https://en.cppreference.com/w/c/language/storage_duration) — Lifetime and persistence of static local variables
  - [GNU C Library Manual — Low-Level I/O](https://www.gnu.org/software/libc/manual/html_node/Low_002dLevel-I_002fO.html)

### AI Usage

AI assistance was used for the following tasks in this project:
- **README Drafting & Structuring (`README.md`):** Reviewing the existing C source files (`get_next_line.h`, `get_next_line.c`, `get_next_line_utils.c`) to organize the 42-compliant `README.md` sections (`Description`, `Instructions`, `Algorithm Explanation and Justification`, and `Resources`).
- **Edge Cases & Examples:** Identifying edge cases (such as EOF handling without a trailing newline, empty files, consecutive delimiters, and invalid file descriptors / `BUFFER_SIZE` values) and creating test/usage examples to verify line-reading behavior.
