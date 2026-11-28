# Project_Number_Quest

## NUMBER QUEST – THE ULTIMATE NUMBER GUESSING GAME

**BY:** Sukrity Kumari, Ananya Saini, Jiya Yadav

Number Quest is a console-based number guessing game developed using the C programming language. It offers three difficulty levels: Beginner (Easy), Intermediate (Medium) and Expert (Hard). The computer generates a secret number within a selected range, and the player has a limited number of attempts to guess it correctly. After each incorrect guess, the game provides a hint indicating whether the guessed number is too high or too low. The game also includes a scoring system, input validation and statistics to make the gameplay interactive and enjoyable.

## "Features Implemented"

**Menu-Driven Interface** – Provides options to start the game, view instructions and exit. **Three Difficulty Levels** – Allows players to choose Beginner (1–50), Intermediate (1–100) or Expert (1–200). **Random Number Generation** – Generates a random secret number for every game. **Higher/Lower Hints** – Gives hints after incorrect guesses to guide the player. **Limited Attempts** – Provides 10 attempts in Beginner, 7 in Intermediate and 5 in Expert mode. **Scoring System** – Calculates the score based on the number of remaining attempts. **Win/Loss Detection** – Automatically detects whether the player guesses correctly or runs out of attempts. **Input Validation** – Prevents invalid inputs and guesses outside the selected range. **Game Statistics** – Tracks total games played, games won and total score. **Replay Option** – Allows players to play again.

## "How to Compile and Run"

1. Save the C program as `main.c`.
2. Open the VS Code terminal in the project folder.
3. Compile the program using:

   `gcc -Wall -Wextra -std=c11 main.c -o game.exe`

4. Run the program using:

   `.\game.exe`

Make sure the GCC compiler is installed and configured before compiling.

**Developed as an FOCP-I (C Programming) Mini Project.**
