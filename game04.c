// Exercise 4: Coin Toss
// Name: Adam Singh Bhati

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void) {
    printf("Name: Adam Singh Bhati\n");
    int pick, toss;
    srand((unsigned)time(NULL));
    printf("0 Heads, 1 Tails: ");
    scanf("%d", &pick);
    if (pick != 0 && pick != 1) {
        puts("Invalid");
        return 0;
    }
    toss = rand() % 2;
    printf("Result: %s\n", toss ? "Tails" : "Heads");
    puts(pick == toss ? "Correct!" : "Wrong!");
    return 0;
}
