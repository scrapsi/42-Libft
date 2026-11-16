*This project has been created as part of the 42 curriculum by baantoin.*

```
 ██╗     ██╗██████╗ ███████╗████████╗
 ██║     ██║██╔══██╗██╔════╝╚══██╔══╝
 ██║     ██║██████╔╝█████╗     ██║
 ██║     ██║██╔══██╗██╔══╝     ██║
 ███████╗██║██████╔╝██║        ██║
 ╚══════╝╚═╝╚═════╝ ╚═╝        ╚═╝
   your very first own C library
```

![language](https://img.shields.io/badge/language-C-blue?style=for-the-badge&logo=c)
![school](https://img.shields.io/badge/42-Lyon-black?style=for-the-badge)
![norm](https://img.shields.io/badge/norminette-passing-brightgreen?style=for-the-badge)
![functions](https://img.shields.io/badge/functions-43-orange?style=for-the-badge)
![leaks](https://img.shields.io/badge/leaks-0-success?style=for-the-badge)

---

## 📖 Description

**libft** is the first project of the 42 cursus. The goal: build my own C library (`libft.a`) packed with the functions I will reuse in every future project.

The library is split into **3 parts**:

| Part | Content | Count |
|------|---------|-------|
| 🧱 **1 – Libc** | Re-implementations of standard functions (`ft_` prefix) | 23 |
| 🛠️ **2 – Additional** | Useful functions missing from the libc | 11 |
| 🔗 **3 – Linked list** | `t_list` structure + list utilities | 9 |

---

## 📚 Library

### 🧱 Part 1 — Libc

| Category | Functions |
|----------|-----------|
| 🔤 Character checks | `ft_isalpha` `ft_isdigit` `ft_isalnum` `ft_isascii` `ft_isprint` |
| 🔠 Case conversion | `ft_toupper` `ft_tolower` |
| 📏 Strings | `ft_strlen` `ft_strlcpy` `ft_strlcat` `ft_strchr` `ft_strrchr` `ft_strncmp` `ft_strnstr` `ft_strdup` |
| 🧠 Memory | `ft_memset` `ft_bzero` `ft_memcpy` `ft_memmove` `ft_memchr` `ft_memcmp` `ft_calloc` |
| 🔢 Conversion | `ft_atoi` |

### 🛠️ Part 2 — Additional

| Category | Functions |
|----------|-----------|
| ✂️ Strings | `ft_substr` `ft_strjoin` `ft_strtrim` `ft_split` |
| 🔁 Iteration | `ft_strmapi` `ft_striteri` |
| 🔢 Conversion | `ft_itoa` |
| 🖨️ Output | `ft_putchar_fd` `ft_putstr_fd` `ft_putendl_fd` `ft_putnbr_fd` |

### 🔗 Part 3 — Linked list

```c
typedef struct s_list
{
	void			*content;
	struct s_list	*next;
}	t_list;
```

```mermaid
graph LR
    A["content | next"] --> B["content | next"] --> C["content | next"] --> D(("NULL"))
```

| Category | Functions |
|----------|-----------|
| ➕ Create / add | `ft_lstnew` `ft_lstadd_front` `ft_lstadd_back` |
| 🔍 Inspect | `ft_lstsize` `ft_lstlast` |
| 🗑️ Free | `ft_lstdelone` `ft_lstclear` |
| 🔄 Apply | `ft_lstiter` `ft_lstmap` |

---

## ⚙️ Instructions

### Build

```bash
make
```

Produces `libft.a` in the project root.

### Makefile rules

| Rule | Effect |
|------|--------|
| `make` / `make all` | 🏗️ Compile the library |
| `make clean` | 🧹 Remove object files |
| `make fclean` | 💥 Remove object files **and** `libft.a` |
| `make re` | ♻️ `fclean` + `all` |

### Use it in your project

```c
#include "libft.h"

int main(void)
{
	char	*s;

	s = ft_strjoin("Hello, ", "42 Lyon!");
	ft_putendl_fd(s, 1);
	free(s);
	return (0);
}
```

```bash
cc -Wall -Wextra -Werror main.c -L. -lft -o demo && ./demo
```

---

## 🧾 Resources

- 📘 **man pages** (`man 3 strlcpy`, `man 3 memmove`, ...) — extremely useful to get the original prototypes, understand each function's behaviour, and check return values.
- 🧪 Own test files and edge cases (`NULL`, empty strings, `INT_MIN`, overlapping memory).
- 🔎 `valgrind` / `-fsanitize=address` to hunt leaks and invalid accesses.

### 🤖 AI usage

> ✏️ *Fill this in honestly: state whether AI was used, for which tasks (e.g. explaining concepts, generating test cases), and which parts of the project it touched.*

---

<p align="center"><i>Made with ☕ and segfaults by baantoin — 42 Lyon</i></p>
