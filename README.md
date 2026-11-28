# MEMORY MATCH – Number Pair Matching Game

A console-based memory game developed in C as part of the FOCP-I Mini Project.

---

## 1. Project Overview

Memory Match is a menu-driven, console-based game developed entirely in C. Players select two cards from a grid of randomly shuffled hidden numbers. Matching pairs remain visible, while unmatched pairs are hidden again.

The objective is to match all pairs in the minimum number of moves while achieving the highest possible score.

## 2. Features

- Simple menu-driven console interface.
- Three difficulty levels.
- Random generation and shuffling of number pairs.
- Interactive card selection using row and column positions.
- Automatic match and mismatch detection.
- Move counter.
- Scoring system.
- Input validation.
- Game completion message and final score.
- Option to play another game through the main menu.

## 3. Difficulty Levels

The game provides three difficulty levels:

| Difficulty | Grid Size | Number of Pairs |
|------------|-----------|-----------------|
| Easy | 2 × 4 | 4 pairs |
| Medium | 4 × 4 | 8 pairs |
| Hard | 4 × 6 | 12 pairs |

Each level increases the number of cards, making the game progressively more challenging.

## 4. How to Play

1. Run the program to display the main menu.
2. Select **Play Game**.
3. Choose a difficulty level: Easy, Medium or Hard.
4. The game displays a grid of hidden numbers represented by asterisks (*).
5. Enter the row and column of the first card.
6. Select a second hidden card.
7. If both numbers match, they remain visible.
8. If the numbers do not match, both cards are hidden again.
9. Continue selecting cards until all pairs are matched.
10. View your final score and total number of moves.
11. Return to the main menu to play again or exit.

## 5. Scoring System

| Action | Points |
|--------|--------|
| Correct Match | +100 |
| Incorrect Match | -10 |
| Minimum Score | 0 |

Each pair selection counts as one move. The score cannot go below zero.

The objective is to complete the game using fewer moves and achieve a higher score.

## 6. C Programming Concepts Used

The project demonstrates the practical application of fundamental C programming concepts:

- Variables and data types
- Arithmetic, relational and logical operators
- Conditional statements (if-else)
- Switch-case statements
- For, while and do-while loops
- Nested loops
- One-dimensional arrays
- Two-dimensional arrays
- User-defined functions
- Macros and preprocessor directives
- Random number generation
- Input validation

## 7. Program Structure

| Function Name | Description |
|---------------|-------------|
| `main()` | Controls the main menu and program execution. |
| `generateBoard()` | Generates and randomly shuffles number pairs. |
| `displayBoard()` | Displays hidden and revealed cards. |
| `readNumber()` | Accepts and validates numerical input. |
| `instructions()` | Displays the rules of the game. |
| `playGame()` | Manages gameplay, matching logic and scoring. |

## 8. Technologies Used

- **Programming Language:** C
- **Compiler:** GCC
- **Code Editor:** Visual Studio Code
- **Version Control:** Git
- **Repository Hosting:** GitHub

## 9. Compilation and Execution

### Prerequisites

- GCC C Compiler
- Visual Studio Code (recommended)

### Step 1: Clone the Repository

```bash
git clone https://github.com/akshita26csu097-ehk/Project_Memory_Match.git
```

### Step 2: Open the Project Directory

```bash
cd Project_Memory_Match
```

### Step 3: Compile the Program

```bash
gcc -Wall -Wextra -std=c11 memory_match.c -o memory
```

### Step 4: Run the Program

**Windows (PowerShell):**

```powershell
.\memory.exe
```

**Linux/macOS:**

```bash
./memory
```

## 10. Project Screenshots

The following screenshots demonstrate the working of the game.

### Main Menu

![Main Menu](screenshots/menu.png)

### Gameplay

![Gameplay](screenshots/gameplay.png)

### Final Result

![Game Completion](screenshots/result.png)

## 11. Team Members

This project is collaboratively developed by the following five members:

| S. No. | Name | GitHub Username |
|--------|------|-----------------|
| 1 | Akshita Tripathy | [@akshita26csu097-ehk](https://github.com/akshita26csu097-ehk) |
| 2 | Heena | [@heena26csu094-dev](https://github.com/heena26csu094-dev) |
| 3 | Pavni | [@pavni26csu090-svg](https://github.com/pavni26csu090-svg) |
| 4 | Yuvika Bajaj | [@yuvikabajaj-15](https://github.com/yuvikabajaj-15) |
| 5 | Aditi | [@aditiv-codes](https://github.com/aditiv-codes) |

## 12. Learning Outcomes

Through this project, we gained practical experience in applying fundamental C programming concepts to develop an interactive game.

The project helped us improve our understanding of arrays, functions, loops, conditional statements, random number generation and input validation.

We also developed problem-solving, logical thinking, debugging, teamwork and collaborative programming skills using Git and GitHub.

---

## Academic Information

- **Course:** FOCP-I (C Programming)
- **Project Type:** Mini Project
- **Project Title:** Memory Match – Number Pair Matching Game
- **Programming Language:** C
- **Repository:** [Project_Memory_Match](https://github.com/akshita26csu097-ehk/Project_Memory_Match)
