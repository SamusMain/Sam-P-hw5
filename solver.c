#include "maze.h"
/* TODO: design a recursive DFS helper with bounds, wall, visited, and exit cases.
   Mark a cell visited before exploring. Try up, right, down, left in that order.
   Mark route cells only when a neighbor succeeds. Preserve S/E. */

/* struct Maze *maze includes

int rows
int columns

2d array of the actual maze grid, always a square
example:
#.## \0
. . . # \0
##.# \0
##.# \0

int sr    (starting row number)
int sc    (starting column number)


Example of how the solving algorithm works

Starts at the start (S), then proceeds by doing the following:

directions_failed = 0;      // this is initialized separately each time
if (current tile == E) {
     return 1;
}
if(current tile != s) {
     set current tile to visited;
}

Repeat once for all 4 directions
"Is next tile outside the bounds of the array?
Is next tile a wall (#)?
Has next tile been visited?
Is next tile S?"
if one is yes: 
     directions_failed +=1;
if no, no, no and no:

if (run self with new coords as start == 1) {
     if(current tile != S) { 
         set current tile to a real path (o) instead of visited;
     }
     return 1;
} else {
     leave current tile marked as visited;
     directions_failed +=1;
     if (directions_failed) == 4 {
         return 0;
     }
}


Basically it will see a new spot and run a test, pausing until that test is completed either by 4 dead ends (which returns 0 alllll the way back down the line) or until it reaches an end in which case it sets to 1 and ends the maze
Edit: also remember to increment *moves by 1 or -1 for success or failure at each step
*/


int solve_maze(struct Maze *maze,int *moves) {
    (void)maze; *moves=-1;
    return 0;
}
