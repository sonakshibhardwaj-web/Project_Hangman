# Project Hangman

## Project Title
Hangman – A Console-Based Word Guessing Game in C

## Team Members
- Member 1: Aarya
- Member 2: Sonakshi

## Project Description
Project Hangman is a console-based word guessing game developed using the C programming language.

The game contains a collection of 60 words. The player enters a lucky number, which is used to select a word from the collection. The selected word is displayed as blank spaces, and the player has to guess it by entering one letter at a time.

The player gets a maximum of 6 wrong guesses to identify the complete word.

## Features
- Menu-driven interface with Play, Instructions and Exit options.
- Collection of 60 words.
- Lucky number-based word selection.
- Letter-by-letter word guessing.
- Maximum of 6 incorrect guesses.
- Displays correct and incorrect guesses.
- Prevents repeated letter guesses.
- Accepts both uppercase and lowercase letters.
- Validates that the entered guess is an alphabet.
- Displays win and loss messages.
- Reveals the correct word when the game ends.

## Technologies Used
- Programming Language: C
- Compiler: GCC
- IDE: Visual Studio Code

## C Concepts Used
- Variables and data types
- Arrays
- Strings and character handling
- Conditional statements
- Loops
- Functions
- Switch statements
- String library functions
- Input and output operations

## Functions Used
- main(): Entry point of the program.
- menu(): Displays the main menu and handles the user's choice.
- instructions(): Displays the rules of the game.
- play(): Handles the main gameplay.
- hangman(): Displays the Hangman figure according to the number of wrong guesses.
- check(): Checks whether the guessed letter is present in the secret word and updates the displayed word.

## How to Compile and Run

On Windows using GCC:

bash
gcc -Wall HANGMAN_PROJECT.c -o hangman.exe
.\hangman.exe


## Project Structure
- HANGMAN_PROJECT.c – Main C source code.
- README.md – Project description and instructions.
- screenshots/ – Screenshots of the game output.
- docs/ – Project documentation.

## Conclusion
This project demonstrates the use of fundamental C programming concepts through an interactive word guessing game. It provides practical experience with functions, arrays, strings, loops, conditional statements and input validation.


## Project Structure
- HANGMAN_PROJECT.c – Main source code
- screenshots/ – Game screenshots
- docs/ – Project documentation
