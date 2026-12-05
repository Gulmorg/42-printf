<i>This project has been created as part of the 42 curriculum by udoganay.</i>

# libft

## Description

libft is the first project of the 42 common core. The goal is to write our own C library with functions we can reuse in later projects.

## Instructions

Compile the library:


```sh
make
```


This creates libft.a at the root of the repository.

Other rules:

```sh
make clean    # removes the .o files and the obj folder
make fclean   # removes the .o files, obj folder, and libft.a
make re       # fclean + make
```

To use it in a program, include the header and link the library:

```c
#include "libft.h"
```

```sh
cc -Wall -Wextra -Werror main.c -L. -lft -o program
```
-L. should point to where the `libft.a` library is located, at the root of your project in the above example.

## Library description

### Part 1 - libc functions

Same behaviour as the original functions, with the ft_ prefix.

| Function | What it does |
|---|---|
| ft_isalpha ft_isdigit ft_isalnum ft_isascii ft_isprint | Check the type of a character. Return 1 or 0. |
| ft_toupper ft_tolower | Convert a letter to upper or lower case. |
| ft_strlen | Length of a string. |
| ft_strchr ft_strrchr | First / last place of a character in a string. |
| ft_strncmp | Compare the first n characters of two strings. |
| ft_strnstr | Find a string inside the first len characters of another one. |
| ft_strlcpy ft_strlcat | Safe copy and concatenation with a size limit. |
| ft_atoi | Convert a string to an int. |
| ft_memset ft_bzero | Fill memory with a byte / with zeros. |
| ft_memcpy ft_memmove | Copy memory. memmove also works when the areas overlap. |
| ft_memchr ft_memcmp | Search / compare in memory. |
| ft_calloc | Allocate memory and set it to zero. |
| ft_strdup | Allocate a copy of a string. |

### Part 2 - Additional functions

Functions that are not in libc (or are different there).

| Function | What it does |
|---|---|
| ft_substr | Returns a part of a string. |
| ft_strjoin | Joins two strings into a new one. |
| ft_strtrim | Removes the characters of a set from the start and the end. |
| ft_split | Splits a string with a separator, returns a NULL-terminated array. |
| ft_itoa | Converts an int to a string. |
| ft_strmapi | Applies a function to each character, result in a new string. |
| ft_striteri | Applies a function to each character of the string itself. |
| ft_putchar_fd ft_putstr_fd ft_putendl_fd ft_putnbr_fd | Write a char, a string, a string with a newline, or a number to a file descriptor. |

### Part 3 - Linked lists

All of them use this structure, defined in libft.h:

```c
typedef struct s_list
{
	void			*content;
	struct s_list	*next;
}	t_list;
```

| Function | What it does |
|---|---|
| ft_lstnew | Creates a new node. |
| ft_lstadd_front ft_lstadd_back | Adds a node at the start / end of the list. |
| ft_lstsize | Counts the nodes. |
| ft_lstlast | Returns the last node. |
| ft_lstdelone | Deletes one node with the given del function. |
| ft_lstclear | Deletes the whole list and sets it to NULL. |
| ft_lstiter | Applies a function to every node. |
| ft_lstmap | Creates a new list by applying a function to every node. |

### Technical choices

- Every file includes only the headers it really uses: stddef.h for size_t and NULL, stdlib.h for malloc, unistd.h for write, and libft.h when it calls another ft_ function.
- Some functions were implemented in sub-optimal ways to stay true to the original libc versions.

## Resources

- The man pages of each libc function (man strlcpy, man memmove, man ascii, etc)
- Document achives from man.freebsd.org
- The 42 Norm and the libft subject
- Various Forum/Blog sites
- Peers at 42

### AI Usage

AI was used to generate a template for this README.md file.