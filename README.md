*This project has been created as part of the 42 curriculum by khoofma.*

# ft_printf

## Description

The goal of this project was to replicate the behavior of the standard printf function. Through this implementation I mastered the use of variadic arguments (using the <stdarg.h> library) and refined my skills in algorithm methodology.

- Handled multiple specifiers: %c, %s, %p, %d, %i, %u, %x, %X, and %%.
- Efficiently managed return values to match the original function's byte counting. 
- Developed a modular architecture that is easy to maintain and extend.

### Features

| Specifier | Description |
| :--- | :--- |
| **%c** | Prints a single character. |
| **%s** | Prints a string (as defined by the common C convention). |
| **%p** | The void * pointer argument has to be printed in hexadecimal format. |
| **%d** | Prints a decimal (base 10) number. |
| **%i** | Prints an integer in base 10. |
| **%u** | Prints an unsigned decimal (base 10) number. |
| **%x** | Prints a number in hexadecimal (base 16) lowercase format. |
| **%X** | Prints a number in hexadecimal (base 16) uppercase format. |
| **%%** | Prints a percent sign. |

## Instructions

### How to use
Run `make` to compile the library:
```bash
make
```
This will generate `libftprintf.a`. You can then compile your own files by linking this library.

### Makefile Commands

| Command | Description |
| :--- | :--- |
| `make` | Compiles the source files and creates the library. |
| `make clean` | Removes the object files (.o). |
| `make fclean` | Removes the object files and the library (.a). |
| `make re` | Performs an `fclean` and `make` (rebuilds everything). |

## Resources

- `man` pages for documentation of original functions.
- `Peer to Peer` learning with fellow students.
- `Francinette` to evaluate and test.

### AI Usage
AI was used in this project for the following tasks:
- **Documentation:** Assisting with the structure of the code and README.
- **Debugging:** Identifying errors in pointer logic and recursion.
- **Conceptual Clarity:** Explaining the mechanics of variadic functions (va_list), byte counting, and base conversions (hexadecimal).