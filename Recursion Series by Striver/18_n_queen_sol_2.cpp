/*
Solution 2: 

Intuition: This is the optimization of the issafe function. In the previous issafe function, we need o(N) for a row, o(N) for the column, and o(N) for the diagonal. Here, we will use hashing to maintain a list to check whether that position can be the right one or not.

Approach: 

For checking Left row elements
    In the grid,we will fill the sum of the row and column index.
    We can check that diagonal elements are same in the grid.
    index:0 1 2 3 4 5 6 7
        0 0 1 2 3 4 5 6 7
        1 1 2 3 4 5 6 7 8
        2 2 3 4 5 6 7 8 9
        3 3 4 5 6 7 8 9 10
        4 4 5 6 7 8 9 10 11
        5 5 6 7 8 9 10 11 12
        6 6 7 8 9 10 11 12 13
        7 7 8 9 10 11 12 13 14
    If we are taking n*n grid we can take maximum values as 2*n-1.
    Example: for 8*8 grid, maximum value=2*8-1= 15.
    means hash size is 15
    index= 0 1 2 3 4 5 6 7 8 9 10 11 12 13 14
    value= 0 0 0 1 0 0 0 0 0 0  0  0  0  0  0

For checking upper diagonal and lower diagonal
    IN the grid we will fill the (n-1) + (row+col)
    We can check that diagonal elements are same in the grid.
    index:0 1 2 3 4 5 6 7
        0 7 8 9 10 11 12 13 14
        1 6 7 8 9  10 11 12 13
        2 5 6 7 8  9  10 11 12 
        3 4 5 6 7  8  9  10 11
        4 3 4 5 6  7  8  9  10
        5 2 3 4 5  6  7  8  9
        6 1 2 3 4  5  6  7  8
        7 0 1 2 3  4  5  6  7
    If we are taking n*n grid we can take maximum values as 2*n-1.
    Example: for 8*8 grid, maximum value=2*8-1= 15.
    means hash size is 15
    index= 0 1 2 3 4 5 6 7 8 9 10 11 12 13 14
    value= 0 0 0 1 0 0 0 0 0 0  0  0  0  0  0
For checking left row
    We can just create a hash array of size n and mark the index where queen is placed.
    index: 0 1 2 3 4 5 6 7
    value= 0 0 0 1 0 0 0 0
*/
#include <bits/stdc++.h>

using namespace std;
class Solution {
  public:
    void solve(int col, vector < string > & board, vector < vector < string >> & ans, vector < int > & leftrow, vector < int > & upperDiagonal, vector < int > & lowerDiagonal, int n) {
      if (col == n) {
        ans.push_back(board);
        return;
      }
      for (int row = 0; row < n; row++) {
        if (leftrow[row] == 0 && lowerDiagonal[row + col] == 0 && upperDiagonal[n - 1 + col - row] == 0) {
          board[row][col] = 'Q';
          leftrow[row] = 1;
          lowerDiagonal[row + col] = 1;
          upperDiagonal[n - 1 + col - row] = 1;
          solve(col + 1, board, ans, leftrow, upperDiagonal, lowerDiagonal, n);
          board[row][col] = '.';
          leftrow[row] = 0;
          lowerDiagonal[row + col] = 0;
          upperDiagonal[n - 1 + col - row] = 0;
        }
      }
    }

  public:
    vector < vector < string >> solveNQueens(int n) {
      vector < vector < string >> ans;
      vector < string > board(n);
      string s(n, '.');
      for (int i = 0; i < n; i++) {
        board[i] = s;
      }
      vector < int > leftrow(n, 0), upperDiagonal(2 * n - 1, 0), lowerDiagonal(2 * n - 1, 0);
      solve(0, board, ans, leftrow, upperDiagonal, lowerDiagonal, n);
      return ans;
    }
};
int main() {
  int n = 4; // we are taking 4*4 grid and 4 queens
  Solution obj;
  vector < vector < string >> ans = obj.solveNQueens(n);
  for (int i = 0; i < ans.size(); i++) {
    cout << "Arrangement " << i + 1 << "\n";
    for (int j = 0; j < ans[0].size(); j++) {
      cout << ans[i][j];
      cout << endl;
    }
    cout << endl;
  }
  return 0;
}
/*
Time Complexity: Exponential in nature since we are trying out all ways, to be precise it is O(N! * N).

Space Complexity: O(N)
*/