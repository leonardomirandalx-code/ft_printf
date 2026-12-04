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

Also something that is important to be treated is the -1 returned by the original function in case of a printing error, and some special cases like a NULL string, printed as `(null)`, and a NULL pointer, printed as `(nil)`.

### Algorithm

`ft_printf` reads the format string character by character. Normal characters are printed directly. When a `%` is found, the next character is sent to `ft_select`, which decides which helper function is called and takes the argument from the variadic list with `va_arg`.

The `va_list` is passed to `ft_select` by pointer, so every `va_arg` moves forward the same list that lives in `ft_printf`, and the next conversion gets the next argument.

Numbers are printed with recursion: the function calls itself with `n / base` until only one digit is left, and then prints each digit with `n % base` on the way back. `%d`, `%i` and `%u` use base 10, and `ft_putnbr` receives a `long`, so `INT_MIN` can be turned positive without overflow and every `unsigned int` fits. `%x`, `%X` and `%p` use base 16 in `ft_puthex`, with the macros `HEX_LOWER` (`"0123456789abcdef"`) and `HEX_UPPER` (`"0123456789ABCDEF"`) as lookup tables: the digit is just `HEX_LOWER[n % 16]` or `HEX_UPPER[n % 16]`. `%p` uses an `unsigned long`, because an address has 64 bits.

### Data structure

The state of one call is kept in a small struct:

    typedef struct s_status
    {
        int counter;
        int flag;
    }   t_status;

- `counter`: number of characters printed, which is the return value.
- `flag`: set to `ERROR` (-1) when a `write` fails.

The struct lives inside `ft_printf` and every helper receives a pointer to it. This way all the functions update the same counter, and they don't need to return how many characters they printed. Grouping both values in one struct also keeps the number of parameters small. After each step `ft_printf` checks the flag, and if a `write` failed it stops and returns -1, like the original. `ft_putstr`, `ft_putnbr` and `ft_puthex` also check the flag before each character, so they stop writing as soon as an error happens.

Adding a new conversion only needs a new `else if` in `ft_select`.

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

**AI usage:** Claude (Anthropic) was used as a tutor: to explain concepts (pointers to share the counter, `unsigned int` reinterpretation of negative values, evaluation order of function arguments), to point to bugs in my code without giving the solution, and to test the final version against the original printf. It also wrote a first draft of this README, which I reviewed and adapted. All the code was written by me.