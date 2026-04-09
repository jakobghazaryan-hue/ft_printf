<i>This project has been created as part of the 42 curriculum by hakoghaz</i>

# ft_printf

## Description

ft_printf is a reimplementation of the standard C library function printf.

The goal of this project is to reproduce the core behavior of the original printf function by handling multiple format specifiers, variadic arguments, and formatted output while respecting the constraints of the 42 curriculum.

This project deepens understanding of:
- Variadic functions
- String parsing
- Base conversion algorithms
- Recursive number printing
- Memory and pointer handling
- Output management using write

The implementation aims to mimic the behavior of the original printf as closely as possible for the supported specifiers.

## Project Goal

- Implement a printf-like function in C.
- Handle multiple conversion specifiers: characters, strings, integers, unsigned integers, hexadecimal, pointers.
- Understand and use variadic functions and recursion.
- Modularize code for readability and maintenance.

## Supported Conversion Specifiers

### Character & String
- %c – prints a single character
- %s – prints a string (NULL prints "(null)")
- %% – prints a percent sign

### Numeric
- %d / %i – signed integer (base 10)
- %u – unsigned integer (base 10)
- %x – hexadecimal (lowercase)
- %X – hexadecimal (uppercase)

### Pointer
- %p – prints a pointer address in hexadecimal format with 0x prefix (NULL prints "(nil)")

### Invalid Specifiers
- Invalid specifiers (e.g. %m) print % and the character literally.

## Implementation Files

- ft_printf.c
- ft_printf.h
- ft_print_format.c
- ft_putchar.c
- ft_putstr.c
- ft_putnbr.c
- ft_putnbr_unsigned.c
- ft_putnbrbase.c
- ft_putnbrbaseA.c

## Instructions

### Compilation

The project can be compiled using the provided Makefile:

```bash
make
make clean
make fclean
make re
```

This generates a static library that can be linked to other C programs.

## Algorithm Explanation and Justification

### Format String Parsing
- Iterate through the format string character by character.
- Print characters directly unless % is found.
- For %, pass the next character to ft_print_format and use va_arg to extract the correct argument.
- Linear parsing ensures predictable O(n) complexity and clear separation of parsing and conversion logic.

### Variadic Argument Handling
- Use va_list, va_start, va_arg, va_end.
- Each specifier extracts the correct type.
- Ensures type safety and proper argument retrieval order.

### Numeric Conversion
- Recursive division-based algorithm used for decimal, unsigned, and hexadecimal printing.
- Recursion prints digits in correct order and avoids temporary buffers.

### Pointer Handling
- Cast pointer to unsigned long long and print in hexadecimal with 0x prefix.
- NULL pointers print as (nil).

### Return Value Logic
- Helper functions return the number of printed characters.
- ft_printf accumulates the total to match the behavior of standard printf.

### Modular Design
- Functions separated by responsibility: printing chars, strings, numbers, base conversion, format dispatching.
- Enhances readability, simplifies debugging, and facilitates evaluation.

## Resources

- 42 ft_printf subject (intra.42.fr)
- C standard library documentation
- man pages (man printf, man stdarg)
- Peer code reviews and debugging discussions
- AI assistance (DeepSeek) was used strictly for understanding variadic function mechanics, recursion in number printing, and conceptual debugging. No code was generated automatically.

## Author

hakoghaz

