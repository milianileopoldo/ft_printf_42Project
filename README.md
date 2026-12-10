# ft_printf

*This project has been created as part of the 42 curriculum by mleopold.*

## Description

The **ft_printf** project is part of the 42 curriculum. The objective is to recreate the behaviour of the standard C library function `printf()`.

The project introduces variadic functions in C and provides an opportunity to understand how formatted output works internally. Instead of relying on the original `printf()`, this implementation processes a format string, retrieves the corresponding arguments and prints the requested output.

The library is named `libftprintf.a` and supports the following mandatory conversions:

| Conversion | Description |
|---|---|
| `%c` | Prints a single character. |
| `%s` | Prints a string. |
| `%p` | Prints a pointer address in hexadecimal format. |
| `%d` | Prints a signed decimal number. |
| `%i` | Prints an integer in base 10. |
| `%u` | Prints an unsigned decimal number. |
| `%x` | Prints a hexadecimal number using lowercase letters. |
| `%X` | Prints a hexadecimal number using uppercase letters. |
| `%%` | Prints a literal percent sign. |

The function returns the total number of characters printed, excluding the terminating null character.

## Instructions

### Compilation

Clone the repository:

```bash
git clone https://github.com/milianileopoldo/ft_printf_42Project.git
cd ft_printf_42Project
```

Compile the library:

```bash
make
```

This generates the static library:

```text
libftprintf.a
```

Other available Makefile commands:

```bash
make clean   # Removes object files
make fclean  # Removes object files and the library
make re      # Rebuilds the library
```

### Using the library

Include the header file in your C program:

```c
#include "ft_printf.h"
```

Compile your program together with the library:

```bash
cc -Wall -Wextra -Werror main.c -L. -lftprintf -o test
```

Run the executable:

```bash
./test
```

### Example

```c
#include "ft_printf.h"

int main(void)
{
    int count;

    count = ft_printf("%d, %i, %u, %x, %X\n",
        -42, 42, 42u, 423u, 423u);

    ft_printf("Count: %d\n", count);
    return (0);
}
```

Example output:

```text
-42, 42, 42, 1a7, 1A7
Count: 22
```

## Algorithm and Technical Approach

The implementation is organised into smaller helper functions to keep the code modular, readable and easier to maintain.

### 1. Format String Parsing

The main `ft_printf()` function iterates through the format string one character at a time.

- If the current character is not `%`, it is printed directly.
- If `%` is encountered, the next character is read as the conversion specifier.
- The specifier is passed to the `identify()` function.
- The number of characters printed is accumulated and returned at the end.

This approach allows the function to process multiple conversions within a single format string.

### 2. Variadic Functions

The project uses the `<stdarg.h>` functionality to handle a variable number of arguments.

The following macros are used:

- `va_list`: Declares a variable that accesses the additional arguments.
- `va_start`: Initialises the argument list.
- `va_arg`: Retrieves the next argument using its expected type.
- `va_end`: Completes the use of the argument list.

The `identify()` function determines which argument type to retrieve based on the conversion specifier and calls the appropriate helper function.

### 3. Helper Functions

Individual helper functions handle the different output conversions.

- Character and string helpers print characters and strings.
- The number-printing helper handles signed decimal integers.
- The base-conversion helper handles unsigned decimal and hexadecimal representations.
- The pointer helper prints pointer addresses in hexadecimal format.

Separating these responsibilities avoids repeating printing logic throughout the main function.

### 4. Recursive Number Base Conversion

The `ft_putnbr_base()` function uses recursion to convert an unsigned integer into a specified number base.

The base is represented by a string containing the available digits.

Examples:

| Base | Character set |
|---|---|
| Binary (2) | `01` |
| Decimal (10) | `0123456789` |
| Hexadecimal (16) | `0123456789abcdef` |

The algorithm uses division and modulo operations:

- `nbr / base_len` obtains the remaining higher-order digits.
- `nbr % base_len` obtains the current digit's index in the base string.

The function recursively processes the quotient before printing the remainder. This ensures that digits are printed in the correct order, from most significant to least significant.

For example, converting decimal `423` into hexadecimal:

```text
423 / 16 = 26 remainder 7
26  / 16 = 1  remainder 10
1   / 16 = 0  remainder 1
```

The corresponding hexadecimal digits are `1`, `a` and `7`, producing:

```text
1a7
```

This approach allows the same conversion algorithm to be reused for multiple number bases instead of implementing separate conversion functions.

### 5. Pointer Conversion

The `%p` conversion prints the memory address represented by a `void *` pointer.

The pointer is converted to `uintptr_t`, an unsigned integer type capable of holding a converted pointer value when supported by the implementation. The hexadecimal base-conversion helper is then used to print the address, with the `0x` prefix.

## Data Structures

This implementation does not require complex data structures such as linked lists, trees or arrays for managing output.

Instead, it relies on:

- **Pointers:** Used to traverse the format string and handle string and pointer arguments.
- **`va_list`:** Used to access variadic arguments in the order they are supplied.
- **Integer variables:** Used to store conversion values, base lengths and character counts.
- **Base strings:** Used to represent the available digits for decimal and hexadecimal conversion.

This lightweight approach is suitable for the project because the output can be processed sequentially without maintaining a separate output buffer.

## Resources

The following resources were used to understand C programming concepts and the behaviour of standard library functions:

- [printf(3) - Linux Manual Page](https://man7.org/linux/man-pages/man3/printf.3.html) — Reference for printf conversions and formatting behaviour.
- [Variadic Functions in C](https://www.geeksforgeeks.org/c/variadic-functions-in-c/) — Explanation of variadic functions and argument handling.
- 42 project subject: `ft_printf`.

### AI Usage

AI tools were used as supplementary learning and debugging resources during the development of this project.

They were used for:

- Explaining variadic functions and the use of `va_list`, `va_start`, `va_arg` and `va_end`.
- Clarifying recursion, number-base conversion and pointer representation.
- Understanding compiler errors, warnings and issues identified by automated testing tools.
- Discussing test cases for the mandatory conversions and character-count return values.
- Reviewing the project documentation and README structure.

The implementation, testing and debugging process involved applying these concepts to the project and understanding how the different functions work together. AI assistance was used to support learning rather than as a substitute for understanding the code.

## Project Structure

The project is organised into source files and a header file containing the function prototypes.

```text
ft_printf_42Project/
│
├── ft_printf.h
├── ft_printf.c
├── ft_putchar.c
├── ft_putstr.c
├── ft_putnbr.c
├── ft_putnbr_base.c
├── ft_putptr.c
│
├── Makefile
└── README.md
```

The `Makefile` compiles the source files and creates the static library `libftprintf.a`.

