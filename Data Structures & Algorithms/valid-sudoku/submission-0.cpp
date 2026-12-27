class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        int rows[9][9] = {};
        int cols[9][9] = {};
        int box[9][9] = {};
        for(int i = 0 ; i < 9 ; i++){
            for(int j = 0 ; j < 9 ; j++){
                if(board[i][j] == '.') continue;

                int num = board[i][j] -  '1';
                int bx = (i/3) * 3 + (j/3);

                if(rows[i][num] || cols[j][num] || box[bx][num]) return false;

                rows[i][num]++;
                cols[j][num]++;
                box[bx][num]++;
            }
        }

        return true;
    }
};
