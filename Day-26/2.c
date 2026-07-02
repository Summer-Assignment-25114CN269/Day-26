#include <stdio.h>
#include <stdlib.h>

int main () {
    int age; 

    while (1) {
        printf("Enter your age: ");
        if (scanf("%d", &age) != 1 || age < 0) {
            printf("Invalid input. Please enter a positive integer.\n");
            while (getchar() != '\n');
            continue;
        }
        while (getchar() != '\n');

        if (age >=18) {
            printf("You are eligible to vote.\n");
        } else {
            printf("You are not eligible to vote.\n");
        }
        break;
    }
    return 0;
}