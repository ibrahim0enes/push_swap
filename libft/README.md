*This project has been created as part of the 42 curriculum by ibcolak.*

# Libft

## Description

libft is a static C library (`libft.a`) that reimplements commonly used functions
from the C standard library (libc) — prefixed with `ft_` — and adds extra functions
for string/memory manipulation, writing to file descriptors, and singly linked list
(`t_list`) operations. It serves as a foundational building block used across almost
every subsequent project in the 42 curriculum.

## Detailed Library Description

The library provides a wide array of functions, all defined within the `libft.h`
header file. The implementations are categorized as follows:

* **Character Classification:** `ft_isalnum.c`, `ft_isalpha.c`, `ft_isascii.c`,
  `ft_isdigit.c`, `ft_isprint.c`
* **Memory Management:** `ft_bzero.c`, `ft_calloc.c`, `ft_memchr.c`, `ft_memcmp.c`,
  `ft_memcpy.c`, `ft_memmove.c`, `ft_memset.c`
* **String Manipulation:** `ft_split.c`, `ft_strchr.c`, `ft_strdup.c`,
  `ft_striteri.c`, `ft_strjoin.c`, `ft_strlcat.c`, `ft_strlcpy.c`, `ft_strlen.c`,
  `ft_strmapi.c`, `ft_strncmp.c`, `ft_strnstr.c`, `ft_strrchr.c`, `ft_strtrim.c`,
  `ft_substr.c`
* **Linked List Operations:** `ft_lstadd_back.c`, `ft_lstadd_front.c`,
  `ft_lstclear.c`, `ft_lstdelone.c`, `ft_lstiter.c`, `ft_lstlast.c`, `ft_lstmap.c`,
  `ft_lstnew.c`, `ft_lstsize.c`
* **Conversions & File Descriptor I/O:** `ft_atoi.c`, `ft_itoa.c`, `ft_tolower.c`,
  `ft_toupper.c`, `ft_putchar_fd.c`, `ft_putendl_fd.c`, `ft_putnbr_fd.c`,
  `ft_putstr_fd.c`

## Instructions

To compile and use the library, you will use the provided `Makefile`.

1. **Compilation:** Run `make` in the root directory. This will compile all the
   `.c` files into a static library named `libft.a`.
2. **Clean:** Run `make clean` to remove object files generated during compilation.
3. **Full Clean:** Run `make fclean` to remove both the object files and the
   compiled `libft.a` library.
4. **Recompile:** Run `make re` to completely clean and recompile the library from
   scratch.
5. **Integration:** To use this library in your own projects, `#include "libft.h"`
   in your C files and compile your project with the generated `libft.a` static
   library.

## Resources

*   **Documentation:** Standard man pages (`man 3 strlen`, `man 3 memcpy`, `man 3 calloc`, etc.), [cppreference - C](https://en.cppreference.com/w/c), and [w3schools - C](https://www.w3schools.com/c/).
*   **Linked Lists:** [Singly Linked List Tutorial - GeeksforGeeks](https://www.geeksforgeeks.org/dsa/singly-linked-list-tutorial/) and [Linked List - Medium](https://medium.com/@mcancankaya/linked-list-bd4e3bba0f8).
*   **Memory Functions:** [Difference between malloc and calloc - GeeksforGeeks](https://www.geeksforgeeks.org/c/difference-between-malloc-and-calloc-with-examples/).
*   **Makefile:** [What is a Makefile and how to use it](https://alperenonal.com/blog/makefile-nedir-nasil-kullanilir) and [Opensource.com](https://opensource.com/article/18/8/what-how-makefile).
*   **42 Norm:** norminette documentation.

**AI usage:** Used to find bugs I couldn't spot on my own, format the code to follow 42 Norm rules, review the code, and clarify questions about the project.

## 🏆 Evaluation Results

<p align="center">
 <img width="283" height="291" alt="Screenshot from 2026-08-25 22-46-07" src="https://github.com/user-attachments/assets/9566acdb-e288-459c-9e1d-78872581d785" />
</p>


<p align="center">
  <img alt="mode" src="https://img.shields.io/badge/mode-solo-2ea44f?style=flat-square">
  <img alt="duration" src="https://img.shields.io/badge/duration-~70%20hours-2ea44f?style=flat-square">
  <img alt="xp" src="https://img.shields.io/badge/XP-462-2ea44f?style=flat-square">
  <img alt="errors" src="https://img.shields.io/badge/initial%20errors-0-2ea44f?style=flat-square">
</p>

<p align="center">
  Passed with a perfect <strong>100/100</strong> on the first attempt — zero initial errors across all 43 mandatory and bonus tests, evaluated solo by the official 42 moulinette.
</p>

<br>

<details>
<summary><strong>Character Classification</strong> — 5/5 ✅</summary>
<br>

| Function | Result |
|---|:---:|
| `ft_isalpha` | ✅ |
| `ft_isdigit` | ✅ |
| `ft_isalnum` | ✅ |
| `ft_isascii` | ✅ |
| `ft_isprint` | ✅ |

</details>

<details>
<summary><strong>Memory Management</strong> — 7/7 ✅</summary>
<br>

| Function | Result |
|---|:---:|
| `ft_memset` | ✅ |
| `ft_bzero` | ✅ |
| `ft_memcpy` | ✅ |
| `ft_memmove` | ✅ |
| `ft_memchr` | ✅ |
| `ft_memcmp` | ✅ |
| `ft_calloc` | ✅ |

</details>

<details>
<summary><strong>String Manipulation</strong> — 14/14 ✅</summary>
<br>

| Function | Result |
|---|:---:|
| `ft_strlen` | ✅ |
| `ft_strlcpy` | ✅ |
| `ft_strlcat` | ✅ |
| `ft_strchr` | ✅ |
| `ft_strrchr` | ✅ |
| `ft_strncmp` | ✅ |
| `ft_strnstr` | ✅ |
| `ft_strdup` | ✅ |
| `ft_substr` | ✅ |
| `ft_strjoin` | ✅ |
| `ft_strtrim` | ✅ |
| `ft_split` | ✅ |
| `ft_strmapi` | ✅ |
| `ft_striteri` | ✅ |

</details>

<details>
<summary><strong>Conversions &amp; File Descriptor I/O</strong> — 8/8 ✅</summary>
<br>

| Function | Result |
|---|:---:|
| `ft_atoi` | ✅ |
| `ft_itoa` | ✅ |
| `ft_toupper` | ✅ |
| `ft_tolower` | ✅ |
| `ft_putchar_fd` | ✅ |
| `ft_putstr_fd` | ✅ |
| `ft_putendl_fd` | ✅ |
| `ft_putnbr_fd` | ✅ |

</details>

<details>
<summary><strong>Linked List Operations (Bonus)</strong> — 9/9 ✅</summary>
<br>

| Function | Result |
|---|:---:|
| `ft_lstnew` | ✅ |
| `ft_lstadd_front` | ✅ |
| `ft_lstadd_back` | ✅ |
| `ft_lstsize` | ✅ |
| `ft_lstlast` | ✅ |
| `ft_lstdelone` | ✅ |
| `ft_lstclear` | ✅ |
| `ft_lstiter` | ✅ |
| `ft_lstmap` | ✅ |

</details>

<p align="center"><sub>Verified with the official 42 Libft moulinette.</sub></p>
