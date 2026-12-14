// Exercise 13: Reaction Key Test
// Name: Adam Singh Bhati

#include <stdio.h>

int main(void) {
    printf("Name: Adam Singh Bhati\n");
    char key;
    puts("REACTION TEST: Type G and press Enter.");
    scanf(" %c", &key);
    puts((key == 'G' || key == 'g') ? "Good response!" : "Wrong key. Try again.");
    return 0;
}
