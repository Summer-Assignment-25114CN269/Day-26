#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int targetNumber, guess, attempts = 0;

    srand(time(NULL));

    targetNumber = rand() % 100 + 1;

    printf("Welcome to the Number Guessing Game!\n");
    printf(
        "I have selected a secret number between 1 and 100.\n");
    
        do {
            printf("Enter your guess: ");
            scanf("%d", &guess);
            attempts++;

            if (guess < targetNumber) {
                printf("Too low!1 1Try again.\n");
            } else if (guess > targetNumber) {
                printf("Too high! Try again.\n");
            } else {
                printf("Congratulations! You guessed the number %d correctly in %d attempts.\n", targetNumber, attempts);
            }
        } while (guess != targetNumber);
        return 0;
}