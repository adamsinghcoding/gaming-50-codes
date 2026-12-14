// Exercise 16: Even-Odd Sprint
// Name: Adam Singh Bhati

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void) {
    printf("Name: Adam Singh Bhati\n");
    int n, p;
    srand((unsigned)time(NULL));
    n = rand() % 100 + 1;
    printf("Number %d: 1 Even, 2 Odd: ", n);
    scanf("%d", &p);
    puts(((n % 2 == 0 && p == 1) || (n % 2 != 0 && p == 2)) ? "Correct!" : "Wrong!");
    return 0;
}
