// Exercise 21: First Letter Guess
// Name: Adam Singh Bhati

#include <stdio.h>

int main(void) {
    printf("Name: Adam Singh Bhati\n");
    char g;
    const char word[] = "elephant";
    puts("Clue: A large animal with a trunk.");
    printf("First letter: ");
    scanf(" %c", &g);
    if (g == 'e' || g == 'E') puts("Correct! It is elephant.");
    else puts("Not correct. It is elephant.");
    (void)word;
    return 0;
}
