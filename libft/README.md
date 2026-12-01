*This project has been created as part of the 42 curriculum by carmolin.*

## Description
---

Libft: My very first own library.

I had to create from scratch my own library with useful and versatile C functions, to help me understand how these functions work and how to use them efficiently.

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

#### Remove the .o files and the library (libft.a):

```
make fclean 
```

#### Remove and recompile the library:

```
re
```
(The same as doing 'make fclean' and then 'make all')

## Functions

#### Character Checks & Conversions

###### `ft_isalpha`

```c
int ft_isalpha(int c);
```

Checks whether the passed character `c` is an alphabetic letter (either uppercase `A-Z` or lowercase `a-z`). Returns a non-zero value if it is an alphabetic character, and `0` otherwise.

###### `ft_isdigit`

```c
int ft_isdigit(int c);
```

Checks whether the passed character `c` is a decimal digit (`0` through `9`). Returns a non-zero value if it is a digit, and `0` otherwise.

###### `ft_isalnum`

```c
int ft_isalnum(int c);
```

Checks whether the passed character `c` is alphanumeric (either an alphabetic letter or a decimal digit). Returns a non-zero value if true, and `0` otherwise.

###### `ft_isascii`

```c
int ft_isascii(int c);
```

Checks whether the passed integer `c` fits into the standard 7-bit ASCII character set (values `0` through `127`). Returns a non-zero value if it is a valid ASCII character, and `0` otherwise.

###### `ft_isprint`

```c
int ft_isprint(int c);
```

Checks whether the passed character `c` is a printable character, including the space character (ASCII values `32` through `126`). Returns a non-zero value if printable, and `0` otherwise.

###### `ft_toupper`

```c
int ft_toupper(int c);
```

Converts a lowercase letter `c` to its uppercase equivalent. If `c` is not a lowercase letter, it is returned unchanged.

###### `ft_tolower`

```c
int ft_tolower(int c);
```

Converts an uppercase letter `c` to its lowercase equivalent. If `c` is not an uppercase letter, it is returned unchanged.

#### String Manipulation & Examination

###### `ft_strlen`

```c
size_t ft_strlen(const char *s);
```

Calculates the length of the null-terminated string pointed to by `s`, excluding the terminating null byte (`'\0'`). Returns the number of characters in the string.

###### `ft_strlcpy`

```c
size_t ft_strlcpy(char *dst, const char *src, size_t size);
```

Copies up to `size - 1` characters from the null-terminated string `src` to `dst`, ensuring the result is null-terminated (as long as `size` is greater than `0`). Returns the total length of the string it tried to create (the length of `src`).

###### `ft_strlcat`

```c
size_t ft_strlcat(char *dst, const char *src, size_t size);
```

Appends the null-terminated string `src` to the end of `dst`. It appends at most `size - strlen(dst) - 1` bytes and null-terminates the result. Returns the initial length of `dst` plus the length of `src`.

###### `ft_strchr`

```c
char *ft_strchr(const char *s, int c);
```

Scans the string `s` for the first occurrence of the character `c` (converted to `char`). The terminating null byte is considered part of the string. Returns a pointer to the matched character, or `NULL` if not found.

###### `ft_strrchr`

```c
char *ft_strrchr(const char *s, int c);
```

Scans the string `s` for the last occurrence of the character `c` (converted to `char`). Returns a pointer to the matched character, or `NULL` if the character is not found.

###### `ft_strncmp`

```c
int ft_strncmp(const char *s1, const char *s2, size_t n);
```

Compares up to `n` characters of the null-terminated strings `s1` and `s2`. Returns an integer less than, equal to, or greater than zero if `s1` is found to be less than, to match, or be greater than `s2`.

###### `ft_strnstr`

```c
char *ft_strnstr(const char *big, const char *little, size_t len);
```

Locates the first occurrence of the null-terminated string `little` within the string `big`, searching no more than `len` characters. Returns `big` if `little` is empty, `NULL` if `little` is not found, or a pointer to the first character of the first occurrence.

###### `ft_strdup`

```c
char *ft_strdup(const char *s);
```

Allocates sufficient memory using `malloc` for a copy of the string `s`, performs the copy including the null terminator, and returns a pointer to the new string (or `NULL` if allocation fails).

###### `ft_substr`

```c
char *ft_substr(char const *s, unsigned int start, size_t len);
```

Allocates and returns a new substring from the string `s`. The substring begins at index `start` and has a maximum size of `len`. Returns `NULL` if allocation fails.

###### `ft_strjoin`

```c
char *ft_strjoin(char const *s1, char const *s2);
```

Allocates and returns a new string formed by the concatenation of `s1` followed by `s2`. Returns `NULL` if memory allocation fails.

###### `ft_strtrim`

```c
char *ft_strtrim(char const *s1, char const *set);
```

Allocates and returns a copy of `s1` with all characters specified in `set` removed from both the beginning and the end of the string. Returns `NULL` if allocation fails.

###### `ft_split`

```c
char **ft_split(char const *s, char c);
```

Allocates and returns a `NULL`-terminated array of strings obtained by splitting `s` using the character `c` as a delimiter. Returns `NULL` if memory allocation fails.

###### `ft_strmapi`

```c
char *ft_strmapi(char const *s, char (*f)(unsigned int, char));
```

Applies the function `f` to each character of the string `s` (passing its index as the first argument) to create a new dynamically allocated string resulting from successive applications of `f`.

###### `ft_striteri`

```c
void ft_striteri(char *s, void (*f)(unsigned int, char*));
```

Applies the function `f` to each character of the string `s` in place, passing its index as the first argument and the character's address as the second so it can be modified directly.

#### Memory Manipulation

###### `ft_memset`

```c
void *ft_memset(void *s, int c, size_t n);
```

Fills the first `n` bytes of the memory area pointed to by `s` with the constant byte `c` (converted to `unsigned char`). Returns a pointer to the memory area `s`.

###### `ft_bzero`

```c
void ft_bzero(void *s, size_t n);
```

Erases the data in the `n` bytes of the memory starting at the location pointed to by `s` by writing zeros (`'\0'`) to that area.

###### `ft_memcpy`

```c
void *ft_memcpy(void *dest, const void *src, size_t n);
```

Copies `n` bytes from memory area `src` to memory area `dest`. The memory areas must not overlap (use `ft_memmove` if they do). Returns a pointer to `dest`.

###### `ft_memmove`

```c
void *ft_memmove(void *dest, const void *src, size_t n);
```

Copies `n` bytes from memory area `src` to memory area `dest`. Unlike `ft_memcpy`, the copy is performed safely even if the memory areas overlap. Returns a pointer to `dest`.

###### `ft_memchr`

```c
void *ft_memchr(const void *s, int c, size_t n);
```

Scans the initial `n` bytes of the memory area pointed to by `s` for the first instance of `c` (both interpreted as `unsigned char`). Returns a pointer to the matching byte or `NULL` if not found within the given range.

###### `ft_memcmp`

```c
int ft_memcmp(const void *s1, const void *s2, size_t n);
```

Compares the first `n` bytes (each interpreted as `unsigned char`) of the memory areas `s1` and `s2`. Returns an integer less than, equal to, or greater than zero depending on how `s1` compares to `s2`.

###### `ft_calloc`

```c
void *ft_calloc(size_t nmemb, size_t size);
```

Allocates memory for an array of `nmemb` elements of `size` bytes each and initializes all bytes in the allocated memory to zero. Returns a pointer to the allocated memory, or `NULL` on failure or integer overflow.

#### Type Conversions

###### `ft_atoi`

```c
int ft_atoi(const char *nptr);
```

Converts the initial portion of the string pointed to by `nptr` to an `int` representation, skipping leading whitespace and handling an optional `+` or `-` sign before parsing digits.

###### `ft_itoa`

```c
char *ft_itoa(int n);
```

Allocates and returns a null-terminated string representing the integer `n` received as an argument, properly handling negative numbers and `INT_MIN`. Returns `NULL` if allocation fails.

#### File Descriptor Output

###### `ft_putchar_fd`

```c
void ft_putchar_fd(char c, int fd);
```

Outputs the single character `c` to the specified file descriptor `fd` using the `write` system call.

###### `ft_putstr_fd`

```c
void ft_putstr_fd(char *s, int fd);
```

Outputs the string `s` to the specified file descriptor `fd`.

###### `ft_putendl_fd`

```c
void ft_putendl_fd(char *s, int fd);
```

Outputs the string `s` to the specified file descriptor `fd`, immediately followed by a newline character (`'\n'`).

###### `ft_putnbr_fd`

```c
void ft_putnbr_fd(int n, int fd);
```

Outputs the integer `n` as text to the specified file descriptor `fd`, handling negative signs and edge cases like `INT_MIN`.

#### Linked List Manipulation

###### `ft_lstnew`

```c
t_list *ft_lstnew(void *content);
```

Allocates and returns a new `t_list` node. The member variable `content` is initialized with the value of the parameter `content`, and `next` is initialized to `NULL`.

###### `ft_lstadd_front`

```c
void ft_lstadd_front(t_list **lst, t_list *new);
```

Adds the node `new` at the beginning of the linked list pointed to by `lst`, updating the head pointer to point to `new`.

###### `ft_lstsize`

```c
unsigned int ft_lstsize(t_list *lst);
```

Traverses the linked list starting at `lst` and counts the total number of nodes in it. Returns the node count.

###### `ft_lstlast`

```c
t_list *ft_lstlast(t_list *lst);
```

Traverses the linked list and returns a pointer to the last node of the list (or `NULL` if the list is empty).

###### `ft_lstadd_back`

```c
void ft_lstadd_back(t_list **lst, t_list *new);
```

Adds the node `new` at the end of the linked list pointed to by `lst`. If the list is empty, `new` becomes the first node.

###### `ft_lstdelone`

```c
void ft_lstdelone(t_list *lst, void (*del)(void *));
```

Takes a single node `lst` as a parameter, frees the memory of its `content` using the provided function `del`, and then frees the node itself without freeing `next`.

###### `ft_lstclear`

```c
void ft_lstclear(t_list **lst, void (*del)(void *));
```

Deletes and frees the given node `lst` and every successor of that node using the function `del` and `free`. Finally, sets the pointer to the list to `NULL`.

###### `ft_lstiter`

```c
void ft_lstiter(t_list *list, void (*f)(void *));
```

Iterates through the linked list `list` and applies the function `f` to the `content` of each node.

###### `ft_lstmap`

```c
t_list *ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *));
```

Iterates through the list `lst`, applies the function `f` to the `content` of each node, and builds a new list resulting from the successive applications. The `del` function is used to delete the content of a node and clean up if an allocation fails midway.

## Resources
- - - 
#### Testers
Programs that run the functions with different values and parameters to test they work as intended, looking most of the time for edge-cases or missing values.

-  [Sfabi28/libft_tester](https://github.com/Sfabi28/libft_tester)
-  [Tripouille/libftTester](https://github.com/Tripouille/libftTester)
-  [fe4d1/WankaLIB](https://github.com/fe4d1/WankaLIB)
-  [mbelouar/libft-war-machine](https://github.com/mbelouar/libft-war-machine)

AI was used to research information when the manual or the subject were not clear enough.
AI was used to find solutions to problem that couldn't be found neither by peer-to-peer collaboration or internet research.
AI was used to write the "Functions" section of this README