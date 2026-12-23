# Rectangle Overlap Area

Enter x1 y1 x2 y2 for each of two axis-aligned rectangles. Coordinates must be integers within ±10000; lower-left and upper-right corners must be ordered and distinct. Prints overlap area in square units (zero when touching or disjoint).

## Build and run

```sh
g++ -std=c++17 -Wall -Wextra -Werror -pedantic overlap.cpp -o overlap
printf '%s\n' '0 0 5 5 3 2 7 6' | ./overlap
```

Expected output:

```text
Overlap area: 6
```
