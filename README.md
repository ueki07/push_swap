# push_swap

42 project: sort a stack of integers using a minimal number of operations with two stacks (A and B).

## Overview
C program that computes a sequence of operations (sa, sb, ss, pa, pb, ra, rb, rr, rra, rrb, rrr) to sort a given stack. Uses the bundled libft located in `libft/`.

## Prerequisites
- Linux or POSIX-compatible shell  
- C compiler (gcc or clang) invoked as `cc`  
- make

## Build
The provided Makefile builds the libft library then the `push_swap` executable.

Recommended include flags if the compiler cannot find libft headers:
```makefile
INCLUDES = -I./includes -I./libft
```

Build:
```bash
make
```

Clean and rebuild:
```bash
make clean && make
```

## Usage
Run the executable with integers as arguments:
```bash
./push_swap 3 2 1 6 5
```
The program prints the sequence of operations to sort the stack.

## Make targets
- `make` or `make all` — build libft and push_swap  
- `make clean` — remove object files (build/)  
- `make fclean` — remove objects and executable  
- `make re` — fclean then all

## Repository layout
- `includes/` — header files (`push_swap.h`)  
- `sources/` — C source files  
- `libft/` — helper library and headers  
- `Makefile` — build rules  
- `build/` — (generated) object files

## Contributing
Open issues for bugs or feature requests. Send pull requests for fixes/improvements.

## License
MIT (if a LICENSE file is present, consult it).