# Libft - 42 School Project

A custom C library that reimplements various standard C library functions, along with additional utility functions.

## 📋 Table of Contents

- [About](#about)
- [Functions](#functions)
- [Compilation](#compilation)
- [Usage](#usage)
- [Testing](#testing)
- [Project Structure](#project-structure)

## 🎯 About

**Libft** is the first project of the 42 school curriculum. The goal is to create a library of useful C functions that will be used throughout the rest of the curriculum. This project helps understand how standard library functions work by reimplementing them from scratch.

## 📚 Functions

The library contains 33 functions organized into the following categories:

### Character Checks (is*)
- `ft_isalpha` - Check if character is alphabetic
- `ft_isdigit` - Check if character is a digit
- `ft_isalnum` - Check if character is alphanumeric
- `ft_isascii` - Check if character is ASCII
- `ft_isprint` - Check if character is printable

### Character Conversion
- `ft_tolower` - Convert character to lowercase
- `ft_toupper` - Convert character to uppercase

### String Manipulation
- `ft_strlen` - Calculate string length
- `ft_strchr` - Locate first occurrence of character in string
- `ft_strrchr` - Locate last occurrence of character in string
- `ft_strncmp` - Compare two strings up to n characters
- `ft_strlcpy` - Copy string with size limit
- `ft_strlcat` - Concatenate string with size limit
- `ft_strnstr` - Locate substring in string
- `ft_strdup` - Duplicate a string

### Memory Functions
- `ft_memset` - Fill memory with a constant byte
- `ft_bzero` - Zero out memory
- `ft_memcpy` - Copy memory area
- `ft_memmove` - Copy memory area (handles overlapping)
- `ft_memchr` - Scan memory for a character
- `ft_memcmp` - Compare memory areas
- `ft_calloc` - Allocate and zero-initialize memory

### String Creation & Manipulation (Additional)
- `ft_substr` - Extract substring from string
- `ft_strjoin` - Concatenate two strings into new string
- `ft_strtrim` - Trim characters from both ends of string
- `ft_split` - Split string into array using delimiter
- `ft_itoa` - Convert integer to string
- `ft_strmapi` - Apply function to each character of string
- `ft_striteri` - Apply function to each character with index

### String Conversion
- `ft_atoi` - Convert string to integer

### File Descriptor Output
- `ft_putchar_fd` - Output character to file descriptor
- `ft_putstr_fd` - Output string to file descriptor
- `ft_putendl_fd` - Output string + newline to file descriptor
- `ft_putnbr_fd` - Output integer to file descriptor

## 🔨 Compilation

### Requirements

- GCC compiler
- Make

### Compile the Library

To compile the library, run:

```bash
make
```

This will generate the `libft.a` static library file.

### Makefile Rules

- `make` or `make all` - Compile the library
- `make clean` - Remove object files (.o)
- `make fclean` - Remove object files and the library
- `make re` - Recompile the entire library from scratch

### Compilation Flags

The library is compiled with the following flags:
- `-Wall` - Enable all warnings
- `-Wextra` - Enable extra warnings
- `-Werror` - Treat warnings as errors (may be added for strict compilation)

## 💻 Usage

### Including in Your Project

1. Copy `libft.a` and `libft.h` to your project directory

2. Include the header in your C files:
```c
#include "libft.h"
```

3. Compile your project with the library:
```bash
gcc -Wall -Wextra -Werror your_file.c libft.a -o your_program
```

### Example

```c
#include "libft.h"

int main(void)
{
    char *str;
    char *trimmed;
    
    // Example 1: String duplication
    str = ft_strdup("Hello, World!");
    ft_putendl_fd(str, 1);
    free(str);
    
    // Example 2: String trimming
    trimmed = ft_strtrim("   Hello!   ", " ");
    ft_putendl_fd(trimmed, 1);
    free(trimmed);
    
    // Example 3: Integer to string
    str = ft_itoa(42);
    ft_putstr_fd("The answer is: ", 1);
    ft_putendl_fd(str, 1);
    free(str);
    
    return (0);
}
```

Compile and run:
```bash
gcc example.c libft.a -o example
./example
```

## 🧪 Testing

To test the library, you can:

1. **Manual Testing**: Create your own test files using the example above

2. **Use Third-Party Testers**:
   - [libft-unit-test](https://github.com/alelievr/libft-unit-test)
   - [Tripouille/libftTester](https://github.com/Tripouille/libftTester)
   - [jtoty/Libftest](https://github.com/jtoty/Libftest)

Example with libft-unit-test:
```bash
git clone https://github.com/alelievr/libft-unit-test.git
cd libft-unit-test
make f
```

## 📁 Project Structure

```
.
├── Makefile           # Compilation rules
├── libft.h            # Header file with function prototypes
├── ft_*.c             # Source files for each function
└── README.md          # This file
```

## 📝 Notes

- All functions are prefixed with `ft_` to avoid conflicts with standard library functions
- Memory allocation functions (like `ft_split`, `ft_strdup`, etc.) require manual freeing
- The library follows the [42 Norm](https://github.com/42School/norminette) coding standards

## 👤 Author

**scostant** - 42 Student

## 📄 License

This project is part of the 42 school curriculum and is free to use for educational purposes.

---

Made with ☕ at 42 School
