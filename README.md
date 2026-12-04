*This project has been created as part of the 42 curriculum by carmolin.*

## Description
---


## Instructions
---

#### Compile the library:

```
make
```
or
```
make all
```

#### Remove the .o files from the folder:

```
make clean
```

#### Remove the .o files and the library (libftprintf.a):

```
make fclean 
```

#### Remove and recompile the library:

```
re
```
(The same as doing 'make fclean' and then 'make all')

## Resources
- - - 
#### Testers
Programs that run the functions with different values and parameters to test they work as intended, looking most of the time for edge-cases or missing values.

-  [Sfabi28/printf_tester](https://github.com/Sfabi28/printf_tester)
-  [Tripouille/printfTester](https://github.com/Tripouille/printfTester)

AI was used to find solutions to problem that couldn't be found neither by peer-to-peer collaboration or internet research.

#### Libraries
For this project, the `stdarg.h`, `unisdt.h` and `stdint.h` are used.

- `stdarg.h` includes functions and macros needed to handle variable list of parameters.
- `unisdt.h` includes the write function.
- `stdint.h` includes int variables of different sizes. In this project, `uintmax_t` and `intmax_t` are used to handle variables like pointer memory or max and min int sizes.

#### utils.c
A .c file I created where auxiliary functions are defined. For `ft_printf`, `ft_putnbr` and `ft_putnbr_base` are used to convert numbers to string, for them to be written into the console.

```
int	ft_putnbr_base(uintmax_t nbr, char *base);
int	ft_putnbr(intmax_t nb);
```

#### Data structure

Since only the mandatory part was done, there wasn't need to develop any complex data structure or algorithm to code my own `ft_printf`.

The formats are handled by a series of `ifs` & `elses` to check if a character after a % matches any of the supported formats.

My `ft_printf` returns the number of characters it wrote to the console. 

## Usage of ft_printf

##### Formats

- `c`:
Prints characters.

- `s`:
Prints strings.

- `p`:
Prints the memory address of a given pointer in hexadecimal format, with "0x" in front.
For example: 0xffffffff.

- `d`:
Prints an int in decimal base.

- `i`:
Prints an int.

- `u`:
Prints an unsigned int. If a negative value is passed, it jumps to intmax

- `x`:
Prints given int in lowercase hexadecimal format (0123456789abcdef).

- `X`:
Prints given int in uppercase hexadecimal format (0123456789ABCDEF).

- `%`:
Prints a % character.

