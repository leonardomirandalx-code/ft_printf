*This project has been created as part of the 42 curriculum by leomiran.*

# ft_printf

Replicate the functionality of the function from the library stdio.h "printf".

## Description

**ft_printf** is a project from the 42 curriculum that teaches us how to replicate one of the main functions in C language: the **printf**.

We should replicate the exact same behavior as the original function and be able to print on the screen the content of the argument received, always when the correct type is declared. The type identifiers that were mandatory for this project were:

- `%c`: for chars
- `%s`: for strings
- `%p`: for addresses
- `%d` and `%i`: for integers
- `%u`: for unsigned integers
- `%x` or `%X`: for hexadecimals in lower or upper case
- `%%`: for the percent sign

Also something that is important to be treated is the -1 returned by the original function in case of a printing error, and some special cases like a NULL string, printed as `(null)`.

### Algorithm

`ft_printf` reads the format string character by character. Normal characters are printed directly. When a `%` is found, the next character decides which helper function is called, and the argument is taken from the variadic list with `va_arg`.

The number of printed characters (`counter`) and an error flag live inside `ft_printf` and are passed by pointer to every helper. This way each `write` updates the same counter, and if one `write` fails, the flag is set and `ft_printf` returns -1.

Numbers are printed with recursion: the function calls itself with `n / base` until only one digit is left, and then prints each digit with `n % base` on the way back. Hexadecimal uses a string of digits (`"0123456789abcdef"` or the upper case version) as a lookup table. `%x`, `%X` and `%u` use `unsigned int`, and `%p` uses an `unsigned long`, so negative values never need to be handled there.

No extra data structure was needed: only the variadic list and strings.

## Instructions

Compile the library:

    make

This creates `libftprintf.a`. Other rules: `make clean`, `make fclean`, `make re`.

Use it in your code:

    #include "ft_printf.h"

    cc -Wall -Wextra -Werror main.c libftprintf.a

## Resources

- `man 3 printf`
- `man 3 stdarg`
- 42 ft_printf subject

**AI usage:** Claude (Anthropic) was used as a tutor: to explain concepts (pointers to share the counter, `unsigned int` reinterpretation of negative values, evaluation order of function arguments), to point to bugs in my code without giving the solution, and to help review this README. All the code was written by me.
