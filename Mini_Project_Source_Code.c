#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// Function to take valid integer input
int getNumber()
{
    int num;
    int result;
    int ch;

    while (1)
    {
        result = scanf("%d", &num);

        if (result == 1)
        {
            while ((ch = getchar()) != '\n' && ch != EOF);
            return num;
        }
        else
        {
            printf("Invalid input! Enter a number: ");

            while ((ch = getchar()) != '\n' && ch != EOF);
        }
    }
}

// Function to display instructions
void instructions()
{
    printf("\n========== HOW TO PLAY ==========\n");
    printf("1. Guess the secret number.\n");
    printf("2. You have limited attempts.\n");
    printf("3. Too Low means guess a higher number.\n");
    printf("4. Too High means guess a lower number.\n");
    printf("5. Guess correctly to win!\n");
    printf("=================================\n");
}

// Function to play the game
void playGame(int maxNumber, int attempts, char level[])
{
    int secretNumber;
    int guess;
    int count = 0;
    int score;

    secretNumber = rand() % maxNumber + 1;

    printf("\n=================================\n");
    printf("       NUMBER QUEST GAME\n");
    printf("=================================\n");

    // Display selected difficulty
    printf("Selected Difficulty: %s\n", level);
    printf("Number Range: 1 to %d\n", maxNumber);
    printf("Total Attempts: %d\n", attempts);

    printf("\nStart guessing!\n");

    while (count < attempts)
    {
        printf("\nEnter your guess: ");
        guess = getNumber();

        if (guess < 1 || guess > maxNumber)
        {
            printf("Enter a number between 1 and %d.\n",
                   maxNumber);
            continue;
        }

        count++;

        if (guess == secretNumber)
        {
            score = (attempts - count + 1) * 10;

            printf("\nCongratulations! You Won!\n");
            printf("Difficulty Level: %s\n", level);
            printf("Secret Number: %d\n", secretNumber);
            printf("Attempts Used: %d\n", count);
            printf("Final Score: %d\n", score);

            return;
        }
        else if (guess < secretNumber)
        {
            printf("Too Low! Try a higher number.\n");
        }
        else
        {
            printf("Too High! Try a lower number.\n");
        }

        printf("Attempts Remaining: %d\n", attempts - count);
    }

    printf("\nGAME OVER! You Lost.\n");
    printf("Difficulty Level: %s\n", level);
    printf("Secret Number: %d\n", secretNumber);
    printf("Final Score: 0\n");
}

// Main function
int main()
{
    int choice;
    char replay;

    srand(time(0));

    printf("====================================\n");
    printf("       WELCOME TO NUMBER QUEST\n");
    printf("====================================\n");

    instructions();

    do
    {
        printf("\n========== SELECT DIFFICULTY ==========\n");
        printf("1. Beginner (Easy)\n");
        printf("2. Intermediate (Medium)\n");
        printf("3. Expert (Hard)\n");
        printf("4. Exit\n");

        printf("\nEnter your difficulty choice: ");
        choice = getNumber();

        switch (choice)
        {
            case 1:
                printf("\nYou selected BEGINNER (EASY) level!\n");
                playGame(50, 10, "BEGINNER (EASY)");
                break;

            case 2:
                printf("\nYou selected INTERMEDIATE (MEDIUM) level!\n");
                playGame(100, 7, "INTERMEDIATE (MEDIUM)");
                break;

            case 3:
                printf("\nYou selected EXPERT (HARD) level!\n");
                playGame(200, 5, "EXPERT (HARD)");
                break;

            case 4:
                printf("\nThank you for playing Number Quest!\n");
                return 0;

            default:
                printf("\nInvalid choice! Select between 1 and 4.\n");
                continue;
        }

        printf("\nDo you want to play again? (Y/N): ");
        scanf(" %c", &replay);

        while (replay != 'Y' && replay != 'y' &&
               replay != 'N' && replay != 'n')
        {
            printf("Invalid input! Enter Y or N: ");
            scanf(" %c", &replay);
        }

    } while (replay == 'Y' || replay == 'y');

    printf("\nThanks for playing Number Quest!\n");

    return 0;
}


