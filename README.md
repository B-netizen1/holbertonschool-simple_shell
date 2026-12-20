# Simple Shell

A simple UNIX command line interpreter written in C, built as a team project at Holberton School.

## Description

`hsh` reads commands from standard input and executes them. It works in both interactive and non-interactive mode, and aims to behave like `/bin/sh`, including its error messages.

## Compilation

```
gcc -Wall -Werror -Wextra -pedantic -std=gnu89 *.c -o hsh
```

## Usage

Interactive mode:

```
$ ./hsh
($) /bin/ls
hsh main.c shell.c
($) exit
$
```

Non-interactive mode:

```
$ echo "/bin/ls" | ./hsh
hsh main.c shell.c
```

## Error output

Errors use the program name from `argv[0]`:

```
$ echo "qwerty" | ./hsh
./hsh: 1: qwerty: not found
```

## Files

| File | Description |
|------|-------------|
| `README.md` | Project description |
| `man_1_simple_shell` | Manual page |
| `AUTHORS` | List of contributors |

## Authors

See the [AUTHORS](AUTHORS) file.
