// Exercise 23: Battleship Coordinate Shot
// Name: Adam Singh Bhati

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void) {
    printf("Name: Adam Singh Bhati\n");
    int r, c, x, y;
    srand((unsigned)time(NULL));
    r = rand() % 3 + 1;
    c = rand() % 3 + 1;
    printf("Enter row and column 1-3: ");
    scanf("%d%d", &x, &y);
    if (x == r && y == c) puts("Direct hit!");
    else printf("Miss. Target was %d,%d\n", r, c);
    return 0;
}
