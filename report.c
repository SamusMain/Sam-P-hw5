#include "maze.h"
int write_report(FILE *out,const struct Result results[],int count) {
    /* TODO: print each summary, its maze rows, and a blank line; check I/O. */
    (void)out;(void)results;(void)count;
    return 0;
}

/*summary looks like this:
1 SOLVED moves=2 file=examples/short.maze
SoE

or
maze number - Solved or unsolved - number of moves - file name
(actual maze layout)
*/
