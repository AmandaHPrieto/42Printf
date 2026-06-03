*This activity has been created as part of the 42 curriculum by amhery-p.*

# Printf

## Description

The project is a library that contains ft_printf(), a function that will mimic the original printf().


## Instructions

### Compilation

Clone the repository and run:

```bash
make
```

This will compile all `.c` files and produce the static archive `libftprintf.a` at the root of the repository.

### Available Makefile rules

```bash
make        # Compiles the library (produces libftprintf.a)
make clean  # Removes object files
make fclean # Removes object files and libftprintf.a
make re     # Full rebuild (fclean + all)
```

### Using the library in another project

Copy `libftprintf.a` and `ft_printf.h` into your project, then compile with:

```bash
cc your_file.c -L. -lftprintf -o your_program
```
---

## Resources

- [printf — Linux man page](https://man7.org/linux/man-pages/man3/printf.3.html)
- [Variadic functions in C — cppreference](https://en.cppreference.com/w/c/variadic)
- [42 Cursus Guide — gitbook](https://42-cursus.gitbook.io/guide/1-rank-01/ft_printf)
- [Tripouille/printfTester](https://github.com/Tripouille/printfTester)
- [Video - How to create functions with a variable number of arguments](https://www.google.com/url?sa=t&source=web&rct=j&opi=89978449&url=https://www.youtube.com/watch%3Fv%3D3iX9a_l9W9Y&ved=2ahUKEwiDsNna7biUAxVXLPsDHVF0F9wQtwJ6BAgLEAI&usg=AOvVaw2Wn1WMJ_P72vCh4mlK9GXW)
- [1337 ft_printf Variadic Function](https://medium.com/@ahmed.ezzouine/1337-ft-printf-variadic-functions-110893c86d8c)

Claude was used during this project in the following ways:
- To help structure and write this README file.
- To help debug and undersand certain problems encountered (specifically the return value logic).
