class Solution {
public:
   bool isSafe(int row, int col, vector<string>& board, int n) {
        // check column
        for (int i = 0; i < row; i++) {
            if (board[i][col] == 'Q') return false;
        }
        // check upper-left diagonal
        for (int i = row - 1, j = col - 1; i >= 0 && j >= 0; i--, j--) {
            if (board[i][j] == 'Q') return false;
        }
        // check upper-right diagonal
        for (int i = row - 1, j = col + 1; i >= 0 && j < n; i--, j++) {
            if (board[i][j] == 'Q') return false;
        }
        return true;
    }
        void nqueens(vector<string>& board, int &ans, int row, int n) {
        if (row == n) {
            ans++;;
            return;
        }
        for (int col = 0; col < n; col++) {
            if (isSafe(row, col, board, n)) {
                board[row][col] = 'Q';
                nqueens(board, ans, row + 1, n);
                board[row][col] = '.'; 
            }
        }
    }
    int totalNQueens(int n) {
    int ans=0;
        vector<string> board(n, string(n, '.')); 
        nqueens(board, ans, 0, n);
        return ans;
        
        
    }
};
