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
$ gcc -o part_# part_#.c
$ ./part_#
```

You can also use the [car](./car) script to
<ins>c</ins>ompile
<ins>a</ins>nd
<ins>r</ins>un
from the project root directory:

```text
$ ./car year day_# part_# [+in]
```
