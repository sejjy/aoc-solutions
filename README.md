## aoc-solutions

Solutions to programming puzzles from
[Advent of Code](https://adventofcode.com/).

#

### Structure

```text
.
├── year
│   ├── day_#
│   │   ├── README.md
│   │   ├── input.txt
│   │   ├── part_#.c
│   │   └── ...
│   └── ... (other days)
└── ... (other years)
```

#

### Compile and run

```text
cd year/day_#
gcc -o part_# part_#.c
./part_#
```

Example:

```sh
$ cd 2015/day_01
$ gcc -o part_1 part_1.c
$ ./part_1 < input.txt
74
```

You can also use the [car](./car) script to
<ins>c</ins>ompile
<ins>a</ins>nd
<ins>r</ins>un
from the project root directory:

```text
./car year day_# part_# [+in]
```

> Pass "+in" as an argument to automatically use the input file of the given
  year and day_#.

Example:

```sh
$ ./car 2015 1 1 +in
74
```
