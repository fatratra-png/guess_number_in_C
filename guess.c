#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int secretNumber, guess, attempts = 0;
    int maxAttempts = 10;  // Tu peux changer ce nombre

    // Initialisation du générateur de nombres aléatoires
    srand(time(NULL));
    secretNumber = rand() % 100 + 1;  // Nombre entre 1 et 100

    printf("=== NUMBER GUESSING GAME ===\n");
    printf("I have chosen a number between 1 and 100.\n");
    printf("You have %d attempts to guess it!\n\n", maxAttempts);

    while (attempts < maxAttempts) {
        printf("Attempt %d - Enter your guess: ", attempts + 1);
        if (scanf("%d", &guess) != 1) {
            printf("Please enter a valid number!\n");
            while (getchar() != '\n');  // Clear input buffer
            continue;
        }

        attempts++;

        if (guess < 1 || guess > 100) {
            printf("The number must be between 1 and 100!\n");
            continue;
        }

        if (guess == secretNumber) {
            printf("\n🎉 CONGRATULATIONS! You guessed the number %d in %d attempts!\n", secretNumber, attempts);
            break;
        } else if (guess < secretNumber) {
            printf("Too low! Try a higher number.\n");
        } else {
            printf("Too high! Try a lower number.\n");
        }
    }

    if (attempts == maxAttempts && guess != secretNumber) {
        printf("\n💀 Game Over! The secret number was %d.\n", secretNumber);
    }

    printf("Thanks for playing!\n");
    return 0;
}
