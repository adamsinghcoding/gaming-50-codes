// Exercise 12: Multiple Choice Quiz
// Name: Adam Singh Bhati

#include <stdio.h>

int main(void) {
    printf("Name: Adam Singh Bhati\n");
    int a;
    puts("Which planet is called the Red Planet?");
    puts("1 Earth 2 Mars 3 Venus");
    printf("Answer: ");
    scanf("%d", &a);
    puts(a == 2 ? "Correct!" : "Incorrect. It is Mars.");
    return 0;
}
