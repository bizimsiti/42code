*This project has been created as part of the 42 curriculum by mmetin.*

# ft_printf

## Description

**ft_printf** is a 42 School project where the goal is to recreate the standard C library function `printf()`. Through this project, we learn how variadic functions work in C and how to format and print different types of data to the standard output (`stdout`).

The `ft_printf` function takes a format string and a variable number of arguments, prints the formatted output using `write`, and returns the total number of printed characters (or `-1` if the format string is `NULL`).

### Supported Conversions
The library currently implements the mandatory conversions:
- `%c` : Prints a single character.
- `%s` : Prints a string (prints `(null)` if the pointer is `NULL`).
- `%p` : Prints a `void *` pointer address in hexadecimal format with `0x` prefix (prints `(nil)` if `NULL`).
- `%d` / `%i` : Prints a signed decimal integer.
- `%u` : Prints an unsigned decimal integer.
- `%x` / `%X` : Prints an unsigned hexadecimal integer in lowercase (`x`) or uppercase (`X`).
- `%%` : Prints a literal percent sign (`%`).

---

## Instructions

### Compilation

This project uses a `Makefile` with the flags `-Wall -Wextra -Werror` and creates a static library named `libftprintf.a`.

Available `Makefile` rules:
- `make` or `make all` : Compiles all `.c` files into `.o` files and builds `libftprintf.a`.
- `make clean` : Removes object files (`.o`).
- `make fclean` : Removes object files and `libftprintf.a`.
- `make re` : Runs `fclean` and then `all`.

```bash
make
```

### Usage in Your Project

1. Include the header file in your C source file:
   ```c
   #include "ft_printf.h"
   ```

2. Example `main.c`:
   ```c
   #include "ft_printf.h"

   int	main(void)
   {
   	int	count;

   	count = ft_printf("Hello %s! Number: %d, Hex: %x\n", "42", 42, 255);
   	ft_printf("Printed characters: %d\n", count);
   	return (0);
   }
   ```

3. Compile your program with `libftprintf.a`:
   ```bash
   cc -Wall -Wextra -Werror main.c libftprintf.a -o my_program
   ./my_program
   ```

---

## Resources

### References
- `man 3 printf` — Linux manual page for standard `printf` behavior and return values.
- `man stdarg` — Manual page for `va_start`, `va_arg`, and `va_end`.
- [cppreference.com — Variadic functions in C](https://en.cppreference.com/w/c/variadic)
- [cppreference.com — printf format specifiers](https://en.cppreference.com/w/c/io/fprintf)
- 42 `ft_printf` project subject PDF.

### AI Usage
AI tools were used only for creating test scenarios and debugging.
