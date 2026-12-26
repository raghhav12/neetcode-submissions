class Solution {
public:
    void solve(vector<vector<char>>& board) {
        int r = board.size(), c = board[0].size();

        for(int i = 0;i<r;i++) {
            if (board[i][0] == 'O') {
                capture(i,0,r,c,board);
            }
            if (board[i][c-1] == 'O') {
                capture(i,c-1,r,c,board);
            }
        }

        for(int i = 0;i<c;i++) {
            if (board[0][i] == 'O') {
                capture(0,i,r,c,board);
            }
            if (board[r-1][i] == 'O') {
                capture(r-1,i,r,c,board);
            }
        }

        for(int i = 0;i<r;i++) {
            for(int j=0;j<c;j++) {
                if (board[i][j] == 'T') {
                    board[i][j] = 'O';
                } else if (board[i][j] == 'O') {
                    board[i][j] = 'X';
                }
            }
        }

    }

    void capture(int i, int j, int r, int c, vector<vector<char>> &arr) {
        if (i<0 || i>=r || j<0 || j>=c || arr[i][j] != 'O') return;
        arr[i][j] = 'T';
        capture(i+1,j,r,c,arr);
        capture(i-1,j,r,c,arr);
        capture(i,j+1,r,c,arr);
        capture(i,j-1,r,c,arr);
    }
};