# setting_up

Finds the **largest empty square** in a map full of obstacles, and draws it with `x`.
Epitech project, 1st year, November 2026.

## How it works

The map is made of `.` (empty) and `o` (obstacle). The program looks for the biggest square of `.`, and if there are several, it keeps the one at the top, then the one on the left.

Two ways to use it:

```sh
./setting_up map.txt          # read a map from a file (first line: the number of rows)
./setting_up 200 "...o"       # generate a 200 x 200 map by repeating a pattern
```

## Example

```
$ cat map.txt
6
......
.o....
......
......
...o..
......
$ ./setting_up map.txt
..xxxx
.oxxxx
..xxxx
..xxxx
...o..
......
```

## Build and run

```sh
make
./setting_up map.txt
```

## What I learned

- Reading a whole file with `stat`, `open` and `read`, then cutting it into lines (a `char **`).
- Checking that the input is valid before using it (number of rows, line lengths, allowed characters).
- Searching for the square: from each cell, grow the square while it stays empty. To go faster, each search starts from the **best size already found**, because smaller squares are useless.
- Why big buffers go on the **heap** (`malloc`) and not on the stack: the stack is limited (about 8 MB on Linux).
- Writing the result with as few `write` calls as possible (one per line instead of one per character).
