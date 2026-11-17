*This project has been created as part of the 42 curriculum by baantoin.*

# Libft

## Description

Libft is my first C library, built as part of the 42 curriculum. The goal is to
reimplement a set of standard libc functions, add a few useful utility
functions, and provide basic linked list helpers. The library is compiled into
a static archive, `libft.a`, that I can reuse in my future 42 projects.

The project is split into three parts:

1. **Libc functions**: reimplementations of standard functions, prefixed with `ft_`.
2. **Additional functions**: string, memory and output utilities that are not in the libc or exist in a different form.
3. **Linked list functions**: a small API to manipulate singly linked lists (`t_list`).

### Library content

**Part 1 - Libc functions**

| Category | Functions |
| --- | --- |
| Character checks | `ft_isalpha`, `ft_isdigit`, `ft_isalnum`, `ft_isascii`, `ft_isprint` |
| Character conversion | `ft_toupper`, `ft_tolower` |
| String | `ft_strlen`, `ft_strchr`, `ft_strrchr`, `ft_strncmp`, `ft_strnstr`, `ft_strlcpy`, `ft_strlcat`, `ft_strdup` |
| Memory | `ft_memset`, `ft_bzero`, `ft_memcpy`, `ft_memmove`, `ft_memchr`, `ft_memcmp`, `ft_calloc` |
| Conversion | `ft_atoi` |

**Part 2 - Additional functions**

| Function | Description |
| --- | --- |
| `ft_substr` | Returns a substring of a string (allocated). |
| `ft_strjoin` | Concatenates two strings into a new one. |
| `ft_strtrim` | Removes a set of characters from the start and end of a string. |
| `ft_split` | Splits a string into a NULL-terminated array using a delimiter character. |
| `ft_itoa` | Converts an integer to a string. |
| `ft_strmapi` | Applies a function to each character (with index) and returns a new string. |
| `ft_striteri` | Applies a function to each character (with index) in place. |
| `ft_putchar_fd` | Writes a character to a file descriptor. |
| `ft_putstr_fd` | Writes a string to a file descriptor. |
| `ft_putendl_fd` | Writes a string followed by a newline to a file descriptor. |
| `ft_putnbr_fd` | Writes an integer to a file descriptor. |

**Part 3 - Linked lists**

```c
typedef struct s_list
{
	void			*content;
	struct s_list	*next;
}	t_list;
```

| Function | Description |
| --- | --- |
| `ft_lstnew` | Creates a new node. |
| `ft_lstadd_front` | Adds a node at the beginning of the list. |
| `ft_lstadd_back` | Adds a node at the end of the list. |
| `ft_lstsize` | Counts the nodes in the list. |
| `ft_lstlast` | Returns the last node. |
| `ft_lstdelone` | Frees one node and its content using `del`. |
| `ft_lstclear` | Frees a node and all its successors, then sets the list pointer to NULL. |
| `ft_lstiter` | Applies a function to the content of each node. |
| `ft_lstmap` | Creates a new list by applying a function to each node's content. |

## Instructions

### Requirements

- A C compiler (`cc`)
- `make`
- `ar`

### Compilation

From the root of the repository:

```bash
make        # builds libft.a
make clean  # removes object files
make fclean # removes object files and libft.a
make re     # rebuilds everything from scratch
```

All files are compiled with `-Wall -Wextra -Werror`.

### Usage

Include the header in your code:

```c
#include "libft.h"
```

Then compile your program and link it with the library:

```bash
cc -Wall -Wextra -Werror main.c -L. -lft -o my_program
```

## Resources

- `man 3` pages for each reimplemented function (`man 3 strlen`, `man 3 memmove`, etc.)
- Internet research online 

### Use of AI

Ai was mainly used to understand some case in function that, sometimes to explain and understand how things are done. Also whuke testing function creating some case that can break function (in main most of the time) it help to fix some edge case.