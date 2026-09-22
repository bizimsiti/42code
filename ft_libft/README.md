*This project has been created as part of the 42 curriculum by mmetin.*

# Libft

## Description
Libft is the foundational project of the 42 curriculum. Its primary goal is to recreate essential functions from the standard C library (`libc`), along with a comprehensive suite of utility functions and linked list data structures.


### Detailed Library Description
The library consists of three main components:

#### 1. Standard Libc Functions
Accurate re-implementations of standard C library functions conforming to the POSIX / Unix `man` specifications:

- **Character Classification & Conversion:**
  - `ft_isalpha`: Checks whether a character is an alphabet letter.
  - `ft_isdigit`: Checks whether a character is a digit (`0`–`9`).
  - `ft_isalnum`: Checks whether a character is alphanumeric.
  - `ft_isascii`: Checks whether a character belongs to the ASCII table (0–127).
  - `ft_isprint`: Checks whether a character is printable (including space).
  - `ft_toupper`: Converts a lowercase letter to its uppercase equivalent.
  - `ft_tolower`: Converts an uppercase letter to its lowercase equivalent.

- **String Manipulation:**
  - `ft_strlen`: Calculates the length of a string.
  - `ft_strchr`: Locates the first occurrence of a character in a string.
  - `ft_strrchr`: Locates the last occurrence of a character in a string.
  - `ft_strncmp`: Compares two strings up to `n` characters.
  - `ft_strnstr`: Locates a substring within a string, searching up to `len` characters.
  - `ft_strlcpy`: Copies a string into a sized buffer with guaranteed null-termination.
  - `ft_strlcat`: Concatenates a string into a sized buffer with guaranteed null-termination.
  - `ft_strdup`: Allocates memory and duplicates a string.

- **Memory Management:**
  - `ft_memset`: Fills a memory area with a constant byte value.
  - `ft_bzero`: Erases data in a memory area by writing zeros (`\0`).
  - `ft_memcpy`: Copies `n` bytes between non-overlapping memory areas.
  - `ft_memmove`: Copies `n` bytes between memory areas, safely handling overlapping memory regions.
  - `ft_memchr`: Searches a block of memory for the first occurrence of a character.
  - `ft_memcmp`: Compares two byte sequences in memory.
  - `ft_calloc`: Allocates zero-initialized memory for an array of elements.

- **Conversion:**
  - `ft_atoi`: Converts an initial ASCII numeric string into an integer.

#### 2. Additional Utility Functions
Custom functions designed to simplify string manipulation, conversions, and file output:

- **String Utilities & Transformations:**
  - `ft_substr`: Extracts a substring from a string starting at index `start` of maximum length `len`.
  - `ft_strjoin`: Concatenates two strings into a newly allocated string.
  - `ft_strtrim`: Trims leading and trailing characters present in `set` from a string.
  - `ft_split`: Splits a string into an array of strings based on a delimiter character `c`.
  - `ft_itoa`: Converts an integer into its null-terminated string representation.
  - `ft_strmapi`: Applies a function `f` to each character of a string to create a new mapped string.
  - `ft_striteri`: Applies a function `f` to each character of a string in-place, passing its index and address.

- **File Descriptor Output:**
  - `ft_putchar_fd`: Writes a single character `c` to the specified file descriptor.
  - `ft_putstr_fd`: Writes a string `s` to the specified file descriptor.
  - `ft_putendl_fd`: Writes a string `s` followed by a newline to the specified file descriptor.
  - `ft_putnbr_fd`: Writes an integer `n` to the specified file descriptor.

#### 3. Linked List Functions (Bonus)
A collection of functions to manage and manipulate singly linked lists using the `t_list` structure (`void *content`, `struct s_list *next`):

- `ft_lstnew`: Allocates and initializes a new list node with content.
- `ft_lstadd_front`: Adds a new node to the beginning of the list.
- `ft_lstsize`: Counts the number of nodes in the list.
- `ft_lstlast`: Retrieves the last node of the list.
- `ft_lstadd_back`: Adds a new node to the end of the list.
- `ft_lstdelone`: Deletes a single node, freeing its content with the provided `del` function and freeing the node itself.
- `ft_lstclear`: Deletes and frees an entire list and its content.
- `ft_lstiter`: Iterates through a list, applying the function `f` to the content of every node.
- `ft_lstmap`: Iterates through a list, applying `f` to create a new list, safely clearing memory if an allocation fails.

---

## Instructions

### Compilation
The library is compiled using `make` with the standard flags (`-Wall -Wextra -Werror`):

| Command | Description |
| :--- | :--- |
| `make` or `make all` | Compiles all source files and archives them into `libft.a`. |
| `make clean` | Removes compiled object files (`.o`). |
| `make fclean` | Removes all object files and the `libft.a` library file. |
| `make re` | Cleans everything and recompiles the library from scratch (`fclean` + `all`). |

### How to Use the Library
To link and use `libft.a` in a C program:

1. Include the library header in your C file:
   ```c
   #include "libft.h"
   ```

2. Compile your application alongside `libft.a`:
   ```bash
   cc -Wall -Wextra -Werror main.c -L. -lft -o my_program
   ```
   *Or directly specify the archive file:*
   ```bash
   cc -Wall -Wextra -Werror main.c libft.a -o my_program
   ```

3. Run the executable:
   ```bash
   ./my_program
   ```

---

## Resources

### References
- **Unix Programmer's Manual:** `man 3 <function_name>` (e.g., `man 3 strlen`, `man 3 memcpy`, `man 3 malloc`).
- [Linux Man Pages](https://man7.org/linux/man-pages/)
- [GNU C Library (glibc) Manual](https://www.gnu.org/software/libc/manual/)
- [TutorialsPoint - C Programming](https://www.tutorialspoint.com/cprogramming/index.htm)
- [42 Cursus GitBook Guide](https://42-cursus.gitbook.io/guide)
- [Bilgi Günlüğüm - C Dili Rehberi](https://www.bilgigunlugum.net)

### AI Usage
Artificial Intelligence tools (Google Gemini and OpenAI ChatGPT) were used during the development of this project for the following specific tasks:
- **Edge-Case Brainstorming:** Formulating tricky test cases for critical memory and string functions (e.g., handling overlapping memory areas in `ft_memmove`, boundary limits such as `INT_MIN` / `INT_MAX` in `ft_atoi` and `ft_itoa`, buffer edge cases in `ft_strlcat` and `ft_strlcpy`).
- **Debugging & Standard Verification:** Cross-referencing edge-case behavior with POSIX standards, verifying memory allocation error handling, and avoiding memory leaks.
- **Documentation & Structuring:** Organizing and formatting the `README.md` according to the required 42 curriculum guidelines.
- *All function implementations, algorithm logic, and code writing were executed and thoroughly understood by the student.*
