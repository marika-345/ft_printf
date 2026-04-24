*This project has been created as part of the 42 curriculum by mgumberi.*

# ft_printf

## Description

The `ft_printf` project is a custom implementation of the standard C `printf` function. Its main goal is to reproduce the behavior of `printf` for a subset of format specifiers while handling variable arguments using the `stdarg.h` library. The project reinforces concepts of variadic functions, memory management, string manipulation, and low-level input/output in C.

Supported format specifiers include:

- `%c` — single character
- `%s` — string (prints `(null)` for `NULL` pointers)
- `%d` / `%i` — signed integers
- `%u` — unsigned integers
- `%x` / `%X` — unsigned hexadecimal (lowercase/uppercase)
- `%p` — pointer addresses (prints `(nil)` for `NULL`)
- `%%` — literal percent sign

The library is designed to return the number of characters printed, matching the behavior of the standard `printf`.

---

## Instructions

### Compilation

The project can be compiled as a static library or directly linked to your C programs. To compile the library:

```bash
gcc -Wall -Wextra -Werror -c *.c
ar rcs libftprintf.a *.o

### Libft Integration

This project uses a custom `libft` stored in the `libft/` folder. The Makefile first compiles the libft library using its own Makefile, then compiles the `ft_printf` project.

