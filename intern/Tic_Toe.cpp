#include <iostream>
using namespace std;

char board[3][3];

// Initialize the game board
void initializeBoard()
{
    char ch = '1';

    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            board[i][j] = ch++;
        }
    }
}

// Display the game board
void displayBoard()
{
    cout << "\n";

    for (int i = 0; i < 3; i++)
    {
        cout << " ";
        for (int j = 0; j < 3; j++)
        {
            cout << board[i][j];

            if (j < 2)
                cout << " | ";
        }

        cout << endl;

        if (i < 2)
            cout << "---+---+---\n";
    }

    cout << "\n";
}

// Check whether a player has won
bool checkWin(char player)
{
    // Check rows and columns
    for (int i = 0; i < 3; i++)
    {
        if ((board[i][0] == player &&
             board[i][1] == player &&
             board[i][2] == player) ||
            (board[0][i] == player &&
             board[1][i] == player &&
             board[2][i] == player))
        {
            return true;
        }
    }

    // Check diagonals
    if ((board[0][0] == player &&
         board[1][1] == player &&
         board[2][2] == player) ||
        (board[0][2] == player &&
         board[1][1] == player &&
         board[2][0] == player))
    {
        return true;
    }

    return false;
}

// Check whether the board is full
bool checkDraw()
{
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            if (board[i][j] != 'X' && board[i][j] != 'O')
                return false;
        }
    }

    return true;
}

// Main game function
void playGame()
{
    initializeBoard();

    char currentPlayer = 'X';
    int position;

    while (true)
    {
        displayBoard();

        cout << "Player " << currentPlayer
             << ", enter position (1-9): ";

        if (!(cin >> position))
        {
            cout << "Invalid input! Enter a number.\n";
            cin.clear();
            cin.ignore(10000, '\n');
            continue;
        }

        // Validate position
        if (position < 1 || position > 9)
        {
            cout << "Invalid position! Try again.\n";
            continue;
        }

        int row = (position - 1) / 3;
        int col = (position - 1) % 3;

        // Check whether position is already occupied
        if (board[row][col] == 'X' ||
            board[row][col] == 'O')
        {
            cout << "Position already occupied! Try again.\n";
            continue;
        }

        // Update board
        board[row][col] = currentPlayer;

        // Check winning condition
        if (checkWin(currentPlayer))
        {
            displayBoard();
            cout << "Player " << currentPlayer << " Wins!\n";
            break;
        }

        // Check draw condition
        if (checkDraw())
        {
            displayBoard();
            cout << "Game Draw!\n";
            break;
        }

        // Switch players
        currentPlayer = (currentPlayer == 'X') ? 'O' : 'X';
    }
}

int main()
{
    char choice;

    do
    {
        cout << "\n===== TIC-TAC-TOE GAME =====\n";

        playGame();

        cout << "\nDo you want to play again? (y/n): ";
        cin >> choice;

    } while (choice == 'y' || choice == 'Y');

    cout << "\nThanks for playing!\n";

    return 0;
}
