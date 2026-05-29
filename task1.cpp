#include <iostream>
using namespace std;

char board[3][3] = {
    {'1', '2', '3'},
    {'4', '5', '6'},
    {'7', '8', '9'}
};

char currentPlayer = 'X';

void showBoard() {
    cout << "\n";
    for (int i = 0; i < 3; i++) {
        cout << " ";
        for (int j = 0; j < 3; j++) {
            cout << board[i][j];
            if (j < 2)
                cout << " | ";
        }
        cout << "\n";
        if (i < 2)
            cout << "---|---|---\n";
    }
    cout << "\n";
}

bool checkWin() {

    for (int i = 0; i < 3; i++) {
        if (board[i][0] == board[i][1] &&
            board[i][1] == board[i][2])
            return true;
    }

    for (int i = 0; i < 3; i++) {
        if (board[0][i] == board[1][i] &&
            board[1][i] == board[2][i])
            return true;
    }

    if (board[0][0] == board[1][1] &&
        board[1][1] == board[2][2])
        return true;

    if (board[0][2] == board[1][1] &&
        board[1][1] == board[2][0])
        return true;

    return false;
}

bool isDraw() {
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            if (board[i][j] != 'X' && board[i][j] != 'O')
                return false;
        }
    }
    return true;
}

void makeMove(int choice) {

    int row = (choice - 1) / 3;
    int col = (choice - 1) % 3;

    if (board[row][col] == 'X' || board[row][col] == 'O') {
        cout << "Position already taken!\n";
        return;
    }

    board[row][col] = currentPlayer;

    if (currentPlayer == 'X')
        currentPlayer = 'O';
    else
        currentPlayer = 'X';
}

void resetBoard() {
    char num = '1';

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            board[i][j] = num++;
        }
    }

    currentPlayer = 'X';
}

int main() {

    char again;

    do {

        resetBoard();

        while (true) {

            showBoard();

            int choice;
            cout << "Player " << currentPlayer << ", enter position: ";
            cin >> choice;

            if (choice < 1 || choice > 9) {
                cout << "Invalid choice!\n";
                continue;
            }

            makeMove(choice);

            if (checkWin()) {

                showBoard();

                if (currentPlayer == 'X')
                    cout << "Player O wins!\n";
                else
                    cout << "Player X wins!\n";

                break;
            }

            if (isDraw()) {
                showBoard();
                cout << "Match Draw!\n";
                break;
            }
        }

        cout << "Play again? (y/n): ";
        cin >> again;

    } while (again == 'y' || again == 'Y');

    cout << "Game Over!\n";

    return 0;
}