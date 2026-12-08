#include "maze.h"
/* TODO: design a recursive DFS helper with bounds, wall, visited, and exit cases.
   Mark a cell visited before exploring. Try up, right, down, left in that order.
   Mark route cells only when a neighbor succeeds. Preserve S/E. */

//maze needs to somehow become a 2d array for actual solving
// need to figure out wtf "struct Maze *maze" looks like and what "*moves" is for

int solve_maze(struct Maze *maze,int *moves) {
    (void)maze; *moves=-1;
    return 0;
}
