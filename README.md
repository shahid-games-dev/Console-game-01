# 🎮 Guess the Number Game

A simple command-line number guessing game developed using **C programming**.

The game offers two different modes: Single Player and Play with Friend. The objective is to guess the secret number between 1 and 100.

## ✨ Features

- **Single Player Mode:** The computer randomly generates a secret number.
- **Two Player Mode:** Player 1 selects a secret number, and Player 2 tries to guess it.
- **Higher / Lower Hints:** Get hints after every incorrect guess.
- **Attempt Counter:** Tracks the number of attempts required to guess the correct number.

## 🛠️ Technologies Used

- C Programming Language
- Standard C Libraries:
  - `stdio.h`
  - `stdlib.h`
  - `time.h`

## 🚀 How to Run

1. Clone this repository:

   ```bash
   git clone YOUR_REPOSITORY_URL
   ```

2. Navigate to the project directory:

   ```bash
   cd guess-the-number-game
   ```

3. Compile the source code:

   ```bash
   gcc main.c -o guess_game
   ```

4. Run the game:

   ```bash
   ./guess_game
   ```

   On Windows:

   ```bash
   .\guess_game.exe
   ```

## 🎯 Game Modes

**1. Single Player**

The computer generates a random number between 1 and 100.

**2. Play with Friend**

Player 1 enters a secret number, and Player 2 attempts to guess it.

## 📚 Concepts Practiced

- Variables and Data Types
- Conditional Statements (`if-else`)
- Loops (`do-while`)
- User Input (`scanf`)
- Random Number Generation (`rand`, `srand`)
- Standard Library Functions

## 👨‍💻 Author

Developed as part of my journey in learning C programming and building projects through practical implementation.