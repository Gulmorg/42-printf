<i>This project has been created as part of the 42 curriculum by udoganay.</i>

<h1>Description</h1>

<p>A custom C library featuring re-implementations of standard libc functions and other useful utilities. A core project for the 42 school curriculum.</p>

<h1>Instructions</h1>

# Building the Library

    The included `Makefile` provides several targets for building and managing the library.
    ```sh
    # Compiles source files and creates the static library libft.a
    make all

    # Removes object files (.o)
    make clean

    # Removes object files and the library file (libft.a)
    make fclean

    # Re-compiles the library from scratch
    make re
    ```

# Usage

1.  **Include the header** in your C source file:
    ```c
    #include "libft.h"
    ```

2.  **Compile your project** and link it with the `libft.a` library:
    ```sh
    # Example: Compiling main.c with libft
    cc -Wall -Wextra -Werror main.c -L. -lft 
    ```
    - `-L.` tells the compiler to look for libraries in the current directory.
    - `-lft` links the `libft` library.

# Resources

* `man documentation`

* `42 libft subject PDF`

---