class Solution {
public:
  bool issafe(vector<vector<char>> &board, int row, int col, char i) {

    for (int column = 0; column < 9; column++) {

      if (board[row][column] == i) {
        return false;
      }
    }

    for (int rows = 0; rows < 9; rows++) {

      if (board[rows][col] == i) {
        return false;
      }
    }

    int startrow = (row / 3) * 3;
    int startcol = (col / 3) * 3;

    for (int rows = startrow; rows <= startrow + 2; rows++) {

      for (int j = startcol; j <= startcol + 2; j++) {

        if (board[rows][j] == i) {
          return false;
        }
      }
    }
    return true;
  }
  bool helper(vector<vector<char>> &board, int row, int col) {

    if (row == 9) {
      return true;
    }

    int nextrow = row, nextcol = col + 1;

    if (nextcol == 9) {
      nextrow = row + 1;
      nextcol = 0;
    }
    if (board[row][col] != '.') {
      return helper(board, nextrow, nextcol);
    }

    for (char i = '1'; i <= '9'; i++) {
      if (issafe(board, row, col, i)) {
        board[row][col] = i;
        if (helper(board, nextrow, nextcol)) {
          return true;
        }

        board[row][col] = '.';
      }
    }

    return false;
  }

  void solveSudoku(vector<vector<char>> &board) { helper(board, 0, 0); }
};