#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define MAX 6

// Generate and shuffle number pairs
void generateBoard(int board[MAX][MAX], int rows, int cols)
{
    int numbers[36];
    int total = rows * cols;
    int i, j, temp, k = 0;

    // Generate pairs
    for (i = 0; i < total; i++)
    {
        // Integer division generates two copies of each number
        numbers[i] = i / 2 + 1;
    }

    // Shuffle the numbers
    for (i = total - 1; i > 0; i--)
    {
        // Select a random index for swapping
        j = rand() % (i + 1);

        temp = numbers[i];
        numbers[i] = numbers[j];
        numbers[j] = temp;
    }

    // Store numbers in a 2D array
    for (i = 0; i < rows; i++)
    {
        for (j = 0; j < cols; j++)
        {
            // Transfer shuffled numbers into the game board
            board[i][j] = numbers[k];
            k++;
        }
    }
}

// Display the game board
void displayBoard(int board[MAX][MAX],
                  int revealed[MAX][MAX],
                  int rows, int cols)
{
    int i, j;

    printf("\n       ");

    // Display column numbers
    for (j = 0; j < cols; j++)
    {
        printf("%4d", j + 1);
    }

    printf("\n       ");

    for (j = 0; j < cols; j++)
    {
        printf("----");
    }

    printf("\n");

    // Display rows and cards
    for (i = 0; i < rows; i++)
    {
        printf("Row %d: ", i + 1);

        for (j = 0; j < cols; j++)
        {
            if (revealed[i][j] == 1)
            {
                printf("%4d", board[i][j]);
            }
            else
            {
                printf("   *");
            }
        }

        printf("\n");
    }

    printf("\n* = Hidden card\n");
}

// Read and validate input
int readNumber(int min, int max)
{
    int number, ch, valid;

    while (1)
    {
        valid = 1;

        if (scanf("%d", &number) == 1)
        {
            while ((ch = getchar()) != '\n' && ch != EOF)
            {
                if (ch != ' ' && ch != '\t')
                {
                    valid = 0;
                }
            }

            if (valid == 1 && number >= min && number <= max)
            {
                return number;
            }
        }
        else
        {
            while ((ch = getchar()) != '\n' && ch != EOF)
            {
            }
        }

        if (ch == EOF)
        {
            exit(0);
        }

        printf("Invalid input. Enter a number from %d to %d: ",
               min, max);
    }
}

// Display instructions
void instructions()
{
    printf("\n========== HOW TO PLAY ==========\n");
    printf("1. All numbers are initially hidden.\n");
    printf("2. Select two cards using row and column numbers.\n");
    printf("3. If the numbers match, they remain visible.\n");
    printf("4. If they do not match, they are hidden again.\n");
    printf("5. Each correct match gives 100 points.\n");
    printf("6. Each incorrect match deducts 10 points.\n");
    printf("7. Match all pairs in minimum moves to win.\n");
    printf("8. You cannot select an already matched card.\n");
    printf("9. Your score cannot fall below zero.\n");
    printf("10. Choose Easy, Medium or Hard to begin.\n");
}

// Main game function
void playGame()
{
    int board[MAX][MAX];
    int revealed[MAX][MAX] = {0};

    int rows, cols, level;
    int r1, c1, r2, c2;
    int moves = 0;
    int matches = 0;
    int score = 0;
    int totalPairs;
    int i;

    printf("\n====== SELECT DIFFICULTY ======\n");
    printf("1. Easy   (2 x 4)\n");
    printf("2. Medium (4 x 4)\n");
    printf("3. Hard   (4 x 6)\n");

    printf("Enter your choice: ");
    level = readNumber(1, 3);

    switch (level)
    {
        case 1:
            rows = 2;
            cols = 4;
            break;

        case 2:
            rows = 4;
            cols = 4;
            break;

        case 3:
            rows = 4;
            cols = 6;
            break;
    }

    totalPairs = (rows * cols) / 2;

    generateBoard(board, rows, cols);

    while (matches < totalPairs)
    {
        printf("\n==============================\n");
        printf("Moves: %d\n", moves);
        printf("Score: %d\n", score);
        printf("Matched pairs: %d/%d\n",
               matches, totalPairs);

        displayBoard(board, revealed, rows, cols);

        // Select first card
        do
        {
            printf("Enter row of first card: ");
            r1 = readNumber(1, rows) - 1;

            printf("Enter column of first card: ");
            c1 = readNumber(1, cols) - 1;

            if (revealed[r1][c1] == 1)
            {
                printf("Card already matched. Try again.\n");
            }

        } while (revealed[r1][c1] == 1);

        revealed[r1][c1] = 1;

        displayBoard(board, revealed, rows, cols);

        // Select second card
        do
        {
            printf("Enter row of second card: ");
            r2 = readNumber(1, rows) - 1;

            printf("Enter column of second card: ");
            c2 = readNumber(1, cols) - 1;

            if (revealed[r2][c2] == 1)
            {
                printf("Select a different hidden card.\n");
            }

        } while (revealed[r2][c2] == 1);

        revealed[r2][c2] = 1;

        moves++;

        displayBoard(board, revealed, rows, cols);

        // Check whether cards match
        if (board[r1][c1] == board[r2][c2])
        {
            printf("Correct Match! +100 points\n");

            matches++;
            score = score + 100;
        }
        else
        {
            printf("Incorrect Match! 10-point penalty\n");

            revealed[r1][c1] = 0;
            revealed[r2][c2] = 0;

            score = score - 10;

            if (score < 0)
            {
                score = 0;
            }
        }

        printf("\nPress Enter to continue...");
        getchar();

        // Move previous output out of view
        for (i = 0; i < 50; i++)
        {
            printf("\n");
        }
    }

    // Final result
    printf("\n========== GAME COMPLETED ==========\n");

    displayBoard(board, revealed, rows, cols);

    printf("Congratulations! You won the game.\n");
    printf("Total moves: %d\n", moves);
    printf("Total matched pairs: %d\n", matches);
    printf("Minimum possible moves: %d\n", totalPairs);
    printf("Extra moves taken: %d\n", moves - totalPairs);
}

// Main function
int main()
{
    int choice;

    srand(time(NULL));

    do
    {
        printf("\n================================\n");
        printf("          MEMORY MATCH          \n");
        printf("================================\n");

        printf("    Test Your Memory Skills!\n");
        printf("================================\n");

        printf("1. Play Game\n");
        printf("2. How to Play\n");
        printf("3. Exit\n");

        printf("\nEnter your choice: ");
        choice = readNumber(1, 3);

        switch (choice)
        {
            case 1:
                playGame();
                break;

            case 2:
                instructions();
                break;

            case 3:
                printf("Thank you for playing!\n");
                break;
        }

    } while (choice != 3);

    return 0;
}
