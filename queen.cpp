#include <iostream>
#include <vector>
using namespace std;

int n;

// Function to check if it's safe to place a queen
bool isSafe(vector<vector<int>>& board, int row, int col) {
    // Check column
    for (int i = 0; i < row; i++)
        if (board[i][col])
            return false;

    // Check left diagonal
    for (int i = row, j = col; i >= 0 && j >= 0; i--, j--)
        if (board[i][j])
            return false;

    // Check right diagonal
    for (int i = row, j = col; i >= 0 && j < n; i--, j++)
        if (board[i][j])
            return false;

    return true;
}

// Recursive function to solve N-Queens
bool solve(vector<vector<int>>& board, int row) {
    // Base case: all queens placed
    if (row == n) {
        return true;
    }

    for (int col = 0; col < n; col++) {
        if (isSafe(board, row, col)) {
            board[row][col] = 1;  // Place queen

            if (solve(board, row + 1))
                return true;

            board[row][col] = 0;  // Backtrack
        }
    }

    return false;
}

// Print board
void printBoard(vector<vector<int>>& board) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++)
            cout << (board[i][j] ? "Q " : ". ");
        cout << endl;
    }
}

int main() {
    cout << "Enter value of n: ";
    cin >> n;

    vector<vector<int>> board(n, vector<int>(n, 0));

    if (solve(board, 0)) {
        cout << "\nSolution:\n";
        printBoard(board);
    } else {
        cout << "No solution exists.\n";
    }

    return 0;
}
