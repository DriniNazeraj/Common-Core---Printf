
*This project has been created as part of the 42 curriculum by dnazeraj.*

# ft_printf

## Description
`ft_printf` is a custom implementation of the standard C `printf()` function.  
The goal of this project is to recreate the basic behavior of `printf()` while learning how to work with **variadic functions**, **format parsing**, and **clean program structure**.

This project teaches:
- Formatted output processing  
- Variadic arguments (`stdarg.h`)  
- Writing modular & maintainable C code  
- Building and using static libraries  

The final product is **libftprintf.a**, a reusable library containing your `ft_printf()` implementation.

---

## Features

Your `ft_printf()` must support the following format specifiers:

| Specifier | Meaning |
|----------|---------|
| `%c` | Print a single character |
| `%s` | Print a string |
| `%p` | Print a pointer in hexadecimal format |
| `%d` | Print a decimal integer |
| `%i` | Print an integer |
| `%u` | Print an unsigned integer |
| `%x` | Print lowercase hexadecimal |
| `%X` | Print uppercase hexadecimal |
| `%%` | Print a percent sign |

---

## Instructions

### Compilation
Your project must include a Makefile using:

```
-Wall -Wextra -Werror
```

Required Makefile rules:
```
NAME
all
clean
fclean
re
```

### Build the library:
```bash
make
```

### Use the library:
```bash
gcc main.c libftprintf.a
```

If libft is used, its full source must be placed inside a **libft/** directory and compiled through its own Makefile.

---

## Algorithm & Implementation Overview

### How `ft_printf` Works
1. Iterate through the format string  
2. Detect `%` and identify the specifier  
3. Retrieve arguments using `va_start`, `va_arg`, `va_end`  
4. Call internal helper functions depending on the conversion  
5. Use `write()` to output characters  
6. Return number of printed characters  

### Data Structure Choices
A clean implementation typically includes:
- A central dispatcher for parsing format specifiers  
- Helper functions (e.g., number-to-base converter, string length, character printing)  
- Minimal and modular C files to remain Norm-compliant  

This structure ensures a readable and extensible codebase.

---

## Resources

### Documentation & References
- `man 3 printf`
- `man stdarg`
- 42 Libft documentation
- Tutorials on number-base conversion and pointer formatting

## AI Usage
ChatGPT was used **only for explanations** (concept breakdowns, understanding functions).  
All C code was **written manually**, following the 42 Norm and compiled with `-Wall -Wextra -Werror`.