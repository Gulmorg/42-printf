<i>This project has been created as part of the 42 curriculum by udoganay.</i>

# libft

## Description

libft is the first project of the 42 common core. The goal is to write our own C library with functions we can reuse in later projects.

## Instructions

Compile the library:


```sh
make
```


This creates printflibft.a at the root of the repository.

Other rules:

```sh
make clean    # removes the .o files and the obj folder
make fclean   # removes the .o files, obj folder, and libft.a
make re       # fclean + make
```

To use it in a program, include the header and link the library:

```c
#include "libftprintf.h"
```

```sh
cc -Wall -Wextra -Werror main.c -L. -lftprintf -o program
```
-L. should point to where the `libftprintf.a` library is located, at the root of your project in the above example.

## Function description

• The ft_printf function can be used to print following values with passing their conversion tokens to the format string to the standart output:

- %c Prints a single character.
- %s Prints a string (as defined by the common C convention).
- %p The void * pointer argument has to be printed in hexadecimal format.
- %d Prints a decimal (base 10) number.
- %i Prints an integer in base 10.
- %u Prints an unsigned decimal (base 10) number.
- %x Prints a number in hexadecimal (base 16) lowercase format.
- %X Prints a number in hexadecimal (base 16) uppercase format.
- %% Prints a percent sign.

```c
#include "libftprintf.h"

int	main(void)
{
	ft_printf("The hexadecimal representation %s %d is %X\n", "of the number", 42, 42);
	return (0);
}
```
Output of the above example would be:
```sh
./a.out | cat -e
The hexadecimal representation of the number 42 is 2A$
```

## Resources

- Document achives from man.freebsd.org
- The 42 Norm and the ft_printf subject
- Various Forum/Blog sites
- Peers at 42

### AI Usage

AI was used to generate a template for this README.md file.