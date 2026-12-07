class Solution {
   public:
    bool isValidSudoku(vector<vector<char>>& board) {
        for (int i = 0; i < 9; i++) {
            int a[9] = {0};
            int b[9] = {0};
            for (int j = 0; j < 9; j++) {
                if (board[i][j] != '.') {
                    a[board[i][j]-1 - '0']++;
                }
                if (board[j][i] != '.') {
                    b[board[j][i]-1 - '0']++;
                }
            }
            for (int i = 0; i < 9; i++) {
                if (a[i] > 1 || b[i] > 1) return false;
            }
        }
        for (int i = 0; i < 9; i += 3) {
            for (int k = 0; k < 9; k += 3) {
                int a[9] = {0};
                for (int j = i; j < i + 3 && j<9 ; j++) {
                    for (int p = k; p < k + 3 && j<9 ; p++) {
                        if(board[j][p]!='.')
                        a[board[j][p]-1-'0']++;
                    }
                }
                for(int i =0;i<9;i++){
                    if(a[i]>1)return false;
                }
            }
        }
        return true;
    }
};
