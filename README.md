
# ft_printf

A small custom implementation of the C `printf` function.

## Supports

| Format | Output |
|---|---|
| `%c` | character |
| `%s` | string |
| `%p` | pointer address |
| `%d` / `%i` | signed integer |
| `%u` | unsigned integer |
| `%x` | lowercase hexadecimal |
| `%X` | uppercase hexadecimal |
| `%%` | percent sign |


## Test it

Build the library:
```bash
make
```
Compile with a test file:
```bash
cc main.c libftprintf.a -o test
```
Run:
```bash
./test
```

## Use it

Include the header:
```c
#include "ft_printf.h"
```
Call `ft_printf` like `printf`:
```c
ft_printf("Hello %s! Number: %d\n", "world", 42);
```
Output:
```txt
Hello world! Number: 42
```

## Files

- `ft_printf.c` — main logic
- `ft_printfunctions.c` — chars, strings, numbers
- `ft_printhex.c` — hex and pointers
- `ft_printf.h` — header file
- `Makefile` — builds `libftprintf.a`

