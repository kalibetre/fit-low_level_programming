#!/usr/bin/python3
"""
5-island_perimeter module

contains a function that returns perimeter of an island
"""


def island_perimeter(grid):
    """computers perimeter of an island described in a grid

    Args:
        grid (list): list of list of integers
    """
    if len(grid) == 0:
        return 0

    height = len(grid)
    width = len(grid[0])
    perimeter = 0

    for i in range(1, height - 1):
        for j in range(1, width - 1):
            if grid[i][j] == 1:
                sides = [grid[i][j - 1], grid[i + 1][j],
                         grid[i][j + 1], grid[i - 1][j]]
                perimeter += sum([1 if v == 0 else 0 for v in sides])

    return perimeter
