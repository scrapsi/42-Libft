*This project has been created as part of the 42 curriculum by baantoin.*

# Libft

## Description

Libft is my first C library, built as part of the 42 curriculum. The goal is to
reimplement a set of standard libc functions, add a few useful utility
functions, and provide basic linked list helpers. The library is compiled into
a static archive, `libft.a`, that I can reuse in my future 42 projects.

The project is split into three parts:

1. **Libc functions**: reimplementations of standard libc functions.
2. **Additional functions**: string, memory and output functions that are not part of the libc.
3. **Linked list functions**: functions to learn how to create nodes and work with linked lists.

### Library content

**Part 1 - Libc functions**

- Character checks: `ft_isalpha`, `ft_isdigit`, `ft_isalnum`, `ft_isascii`, `ft_isprint`
- Character conversion: `ft_toupper`, `ft_tolower`
- String: `ft_strlen`, `ft_strchr`, `ft_strrchr`, `ft_strncmp`, `ft_strnstr`, `ft_strlcpy`, `ft_strlcat`, `ft_strdup`
- Memory: `ft_memset`, `ft_bzero`, `ft_memcpy`, `ft_memmove`, `ft_memchr`, `ft_memcmp`, `ft_calloc`
- Conversion: `ft_atoi`

**Part 2 - Additional functions**

- `ft_substr`
- `ft_strjoin`
- `ft_strtrim`
- `ft_split`
- `ft_itoa`
- `ft_strmapi`
- `ft_striteri`
- `ft_putchar_fd`
- `ft_putstr_fd`
- `ft_putendl_fd`
- `ft_putnbr_fd`

**Part 3 - Linked lists**

```c
typedef struct s_list
{
	void			*content;
	struct s_list	*next;
}	t_list;
```

Functions:

- `ft_lstnew`
- `ft_lstadd_front`
- `ft_lstadd_back`
- `ft_lstsize`
- `ft_lstlast`
- `ft_lstdelone`
- `ft_lstclear`
- `ft_lstiter`
- `ft_lstmap`

## Instructions

From the root of the repository:

```bash
make         # builds libft.a
make clean   # removes object files
make fclean  # removes object files and libft.a
make re      # rebuilds everything
```

All files are compiled with the `-Wall -Wextra -Werror` flags.

### Usage

To create the library (`libft.a`):

```bash
make
```

To use it in a program, include the header and link the library:

```c
#include "libft.h"
```

```bash
cc -Wall -Wextra -Werror main.c -L. -lft -o my_program
```

## Resources

- `man 3` pages for each reimplemented function (`man 3 strlen`, `man 3 memmove`, etc.)
- Online research (documentation, articles, tutorials)

### Use of AI

AI was mainly used to understand some edge cases in functions, and sometimes to
explain how things are done. It was also used while testing: to generate test
cases that could break my functions (mostly in a `main`), which helped me find
and fix edge cases. The functions themselves were written by me.