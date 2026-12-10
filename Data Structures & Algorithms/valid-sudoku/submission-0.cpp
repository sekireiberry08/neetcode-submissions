class Solution {
public:
    bool isValidElement(vector<char> row){
        for (int i = 0; i < 8; i++){
            for (int j = i + 1; j < 9; j++){
                if (row[i] != '.' && row[i] == row[j]) return false;
            }
        }
        return true;
    }
    vector<char> toRow(vector<vector<char>>& board, int startRow, int startCol)
        vector<char> rs;
        for (int i = startRow; i < startRow + 3; i++){
            for (int j = startCol; j < startCol + 3; j++){
                rs.push_back(board[i][j]);
            }
        }
        return rs;
    }
    bool isValidSudoku(vector<vector<char>>& board) {
        bool rs = true;
        for (int i = 0; i < 9; i++){
            rs = isValidElement(board[i]);
        }
        for (int i = 0; i < 9; i++){
            vector<char> newRow = {};
            for (int j = 0; j < 9; j++){
                newRow.push_back(board[j][i]);
            }
            rs = isValidElement(newRow);
        }
        for (int i = 0; i < 9; i += 3){
            for (int j = 0; j < 9; j+= 3){
                vector<char> newRow = toRow(board[i][j]); // chỗ này chưa biết nên lấy 3 phần tử của board sao
                rs = isValidElement(newRow);
            }
        }
        return rs;
    }
};
