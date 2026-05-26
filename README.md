# Libft

A custom C library developed as part of the 42 School curriculum.

This project consists of reimplementing a set of standard C library functions, as well as additional utility functions that will be reused in future 42 projects.

## Features

- Reimplementation of standard libc functions
- Additional utility functions for string and memory handling
- Linked list utilities using the `t_list` structure
- Norm-compliant (42 coding standard)

---

## Function List

<details>
<summary>Click to expand the available functions</summary>

### Libc functions
- `ft_isalpha` | `ft_isdigit` | `ft_isalnum` | `ft_isascii` | `ft_isprint`
- `ft_strlen` | `ft_memset` | `ft_bzero` | `ft_memcpy` | `ft_memmove`
- `ft_strlcpy` | `ft_strlcat` | `ft_toupper` | `ft_tolower` | `ft_strchr`
- `ft_strrchr` | `ft_strncmp` | `ft_memchr` | `ft_memcmp` | `ft_strnstr`
- `ft_atoi` | `ft_calloc` | `ft_strdup`

### Additional functions
- `ft_substr` | `ft_strjoin` | `ft_strtrim` | `ft_split` | `ft_itoa`
- `ft_strmapi` | `ft_striteri` | `ft_putchar_fd` | `ft_putstr_fd`
- `ft_putendl_fd` | `ft_putnbr_fd`

### Bonus functions (Linked Lists)
- `ft_lstnew` | `ft_lstadd_front` | `ft_lstsize` | `ft_lstlast`
- `ft_lstadd_back` | `ft_lstdelone` | `ft_lstclear` | `ft_lstiter`
- `ft_lstmap`

</details>

---

## Usage

Build the library with:

```bash
make
```

Include the header in your project:

```c
#include "libft.h"
```

Compile with the library:

```bash
cc main.c -L. -lft
```

## Note

This project was developed for educational purposes as part of the 42 School curriculum.
