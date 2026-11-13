*This project has been created as part of the 42 curriculum by baantoin.*

## Description

This project is the first project of the 42 curriculum. The goal is to create your own C library (`libft.a`) that includes numerous general-purpose functions useful for future C school assignments.

The library is divided into three parts:

1. **Libc functions** — Reimplementation of standard C library functions (with the `ft_` prefix).
2. **Additional functions** — Custom utility functions for string handling, conversion, and output to file descriptors.
3. **Linked list** — A set of functions to create and manipulate singly linked lists using a custom `t_list` structure.

By implementing these functions from scratch, the project helps understand how the standard library works and builds a personal toolkit for the rest of the curriculum.

## Detailed Description of the Library

### Part 1 – Libc Functions

These functions must match the behavior of their libc counterparts (see man pages). Character classification functions return `1` if the condition is met, otherwise `0`.

**Character classification**
- `ft_isalpha` – checks for alphabetic character
- `ft_isdigit` – checks for digit (`0`–`9`)
- `ft_isalnum` – checks for alphanumeric character
- `ft_isascii` – checks for ASCII character (0–127)
- `ft_isprint` – checks for printable character

**String & memory**
- `ft_strlen` – length of a string
- `ft_memset` – fill memory with a constant byte
- `ft_bzero` – zero a byte string
- `ft_memcpy` – copy memory area
- `ft_memmove` – copy memory area (handles overlapping)
- `ft_strlcpy` – size-bounded string copy
- `ft_strlcat` – size-bounded string concatenation
- `ft_toupper` / `ft_tolower` – convert letter case
- `ft_strchr` / `ft_strrchr` – locate character in string
- `ft_strncmp` – compare two strings (n bytes)
- `ft_memchr` – locate byte in memory
- `ft_memcmp` – compare memory areas
- `ft_strnstr` – locate a substring in a string
- `ft_atoi` – convert string to integer

**Allocation**
- `ft_calloc` – allocate and zero-initialize memory
- `ft_strdup` – duplicate a string

### Part 2 – Additional Functions

- `ft_substr` – extract a substring
- `ft_strjoin` – concatenate two strings
- `ft_strtrim` – trim characters from the start and end of a string
- `ft_split` – split a string into an array using a delimiter
- `ft_itoa` – convert an integer to a string
- `ft_strmapi` – apply a function to each character of a string (with index)
- `ft_striteri` – apply a function to each character of a string by address (with index)
- `ft_putchar_fd` – write a character to a file descriptor
- `ft_putstr_fd` – write a string to a file descriptor
- `ft_putendl_fd` – write a string followed by a newline to a file descriptor
- `ft_putnbr_fd` – write an integer to a file descriptor

### Part 3 – Linked List

Structure defined in `libft.h`:

```c
typedef struct s_list
{
    void            *content;
    struct s_list   *next;
}   t_list;