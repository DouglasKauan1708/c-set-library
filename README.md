# C Set Library

A simple library written in C for creating and manipulating sets of integers using singly linked lists.

## Features

The library provides the following functionalities:

- **Set management**
  - Create a set.
  - Delete a set.
  - Insert and remove elements.
  - Get the cardinality of a set.

- **Set operations**
  - Union.
  - Intersection.
  - Difference.
  - Symmetric difference.

- **Set verification**
  - Check whether two sets are equal.
  - Check whether a set is empty.

## Project Structure

```text
c-set-library/
├── examples/
│   └── example.c
├── include/
│   └── set.h
├── src/
│   └── set.c
└── README.md
```

## Requirements

- GCC compiler.

## Compilation

Clone the repository:

```bash
git clone https://github.com/DouglasKauan1708/c-set-library.git
cd c-set-library
```

Compile the example manually:

```bash
gcc -Wall -Wextra -Iinclude src/set.c examples/example.c -o example_program
```

## Usage

Include the library header in your C program:

```c
#include "set.h"
```

Create a set:

```c
set *A = create_set();
```

Insert elements:

```c
insert_element(A, 42);
insert_element(A, 67);
insert_element(A, 55);
```

Print the set:

```c
print_set(A);
```

Delete the set:

```c
delete_set(A);
```