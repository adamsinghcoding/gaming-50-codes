// Exercise 11: Word Length Guess
// Name: Adam Singh Bhati

#include <stdio.h>
#include <string.h>

int main(void) {
    printf("Name: Adam Singh Bhati\n");
    char word[] = "computer";
    int g, n = (int)strlen(word);
    printf("Guess the word length: ");
    scanf("%d", &g);
    printf("Word: %s\n", word);
    puts(g == n ? "Correct!" : "Incorrect!");
    return 0;
}
