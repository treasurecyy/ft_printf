*This activity has been created as part of the 42 curriculum by ycao*

# Description
**ft_printf** is a project that aims to recreate the behavior of the standard C library function `printf()`.

The main goal is to understand ***variadic functions*** in C

The function supports the following format specifiers:

| Specifier | Description |
|:---:|---|
|`%c`|Prints a single character.|
|`%s`|Prints a string (as defined by the common C convention).|
|`%p`|The void * pointer argument has to be printed in hexadecimal format.|
|`%d`|Prints a decimal (base 10) number.|
|`%i`|Prints an integer in base 10.|
|`%u`|Prints an unsigned decimal (base 10) number.|
|`%x`|Prints a number in hexadecimal (base 16) lowercase format.|
|`%X`|Prints a number in hexadecimal (base 16) uppercase format.|
|`%%`|Prints a percent sign.|

## Algorithm

This project uses a ***sequential algorithm***, which process the format string character by character.

The algorithm follows the following steps:
1. Iterate through the format string untill we reach the `\0` at the end.
2. if the current character is not `%`, we print it out with `write()` directly.
3. If we encounter a `%`, we will check if the following character is a specifier.
4. If it is retrieve the corresponding argument with `va_arg()`.
5. Call the appropriate helper function to print out the argument.
6. Return the total number of characters printed.

This algorithm processes the formate string in a single pass.
The time complexity is O(n), where n is the length of the format string.

## Data Structure

This project uses `va-list` to manage the variable number of arguments passed to `ft_printf()`.

The following macros from `<stdarg.h` are used:

- `va_list`: Declear a variable argument list.
- `va_start()`: Initializes the argument list.
- `va_arg()`: Retrives the next argument with the specified type.
- `va_end()`: Ends the processing of the argument list.

## Helper functions

To handel the different specifiers, the following helper functions are used:

`int	ft_putchar(char c)`;  
`int	ft_putstr(char *str)`;  
`int	ft_putnbr(int nb)`;  
`int	ft_put_unsigned_int(unsigned int nb)`;  
`int	ft_puthex_lower(unsigned int nb)`;  
`int	ft_puthex_upper(unsigned int nb)`;  
`int	ft_putptr(void *ptr)`;  

# Instructions
| Command | Description |
|---|---|
|`make`| compile the library.|
|`make clean`| Remove object files.|
|`make fclean`| remove object files and the libiary.|
|`make re`| recompile the library from scratch.|

# Resources
C manual pages — `man 3 printf`, `man 3 stdarg`.    
Makefile tutorial — Basics of Makefile rules and variables.   
Printf Tester — Additional testing tool for printf.

## AI usage
In this project, AI tools are used in understanding new concepts and as an aid for writing auxiliary scripts—specifically for test automation and debugging. All the codes are original from myself.

