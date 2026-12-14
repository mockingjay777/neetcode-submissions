class Solution {
public:

    bool col_checker(vector<vector<char>>&board, vector<vector<bool>>&num){
        for(int i = 0; i < 9; i++){
            for(int j = 0; j < 9; j++){
                if(board[i][j] != '.'){
                    int x = board[i][j] - '0';
                    if(num[j][x - 1])return false;
                    num[j][x - 1] = true;
                }
            }
        }
        return true;
    }

    bool row_checker(vector<vector<char>>&board, vector<bool>&num){
        for(int i = 0; i < 9; i++){
            fill(num.begin(), num.end(), false);
            for(int j = 0; j < 9; j++){
                if(board[i][j] != '.'){
                    int x = board[i][j] - '0';
                    if(num[x - 1])return false;
                    num[x - 1] = true;
                }
            }
        }
        return true;
    }

    bool box_checker(int r, int c, vector<vector<char>>&board, vector<bool>&num){
        fill(num.begin(), num.end(), false);
        for(int i = r; i <= r + 2; i++){
            for(int j = c; j <= c + 2; j++){
                if(board[i][j] != '.'){
                    int x = board[i][j] - '0';
                    if(num[x - 1])return false;
                    num[x - 1] = true;
                }
            }
        }
        return true;
    }

    bool isValidSudoku(vector<vector<char>>& board) {
        vector<vector<bool>>cols(9, vector<bool>(9, false));
        vector<bool>num(9, false);
        bool valid_rows = row_checker(board, num);
        if(!valid_rows)return false;
        bool valid_cols = col_checker(board, cols);
        if(!valid_cols)return false;
        bool valid_box = true;
        for(int r = 0; r < 9; r = r + 3){
            for(int c = 0; c < 9; c = c + 3){
                valid_box = valid_box && box_checker(r, c, board, num);
                if(!valid_box)return false;
            }
        }
        return true;
    }
};
