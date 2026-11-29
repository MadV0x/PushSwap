*This project has been created as part of the 42 curriculum by ahamdi-c.*

# Libft

## Description

Libft is a static library that regroups core features. It aims at providing a handmade
replacment of the core-utils of the C programming language, such as libc with
list data structure and helper functions for string managment.

## Detailed Description

This library is comprised of three main parts.

### libc replacement
Recall that they are **all** prefixed with `ft_`.
- On `char` functions:
    - isalpha    
    - isdigit• • 
    - isalnum
    - isascii
    - isprint
    - tolower
    - toupper
- On **raw memory** functions:
    - memset
    - memcpy
    - memmove
    - memchr
    - memcmp
    - bzero
    - calloc
- On **ANSI string** functions:
    - strlen
    - strlcpy
    - strrchr
    - strncmp
    - strlcat
    - strnstr
    - strchr
    - strdup
    - atoi

### Additional functions
- string slicing
- string joining
- string trimming
- string splitting
- string from a number
- string map with passed index creating a new string
- string map with passed index in place
- printing functions

### Linked List
- create a node
- push front and back
- size
- last node
- delete a node
- clear a list
- a foreach (iter) in place map
- a map function creating a new list

## Instructions

Compilation instructions are straightforward, just run at the root of the project:
```shell
make
```

To consume the library, two considerations:
- the header's symbols declarations (.h file) must be accessible, either:
    - add the header `libft.h` in one of your looked up include directories
    - add the header's containing folder to the looked up directories
        with `-I <path/to/containing/folder>` flag in *your* project compilation.
- the symbols defitions (.a file) must be accessible, either:
    - add the flags: `-L <path/to/containing/folder> -l ft`
    - add the file directly, for instance: `cc main.c /path/to/containing/folder/libft.a -o exe`

## Resources

Many functions in the library are a drop-in replacment of libc functions.
For those, just do a `man 3 <fname>` in a shell, with `fname` being `ft_fname`
in the Libft library.

### AI Usage

No AI has been used in any form for this project.
