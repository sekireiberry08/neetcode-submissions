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
    vector<char> toRow(vector<vector<char>>& board, int startRow, int startCol){
        vector<char> rs;
        for (int i = startRow; i < startRow + 3; i++){
            for (int j = startCol; j < startCol + 3; j++){
                rs.push_back(board[i][j]);
            }
        }
        return rs;
    }
    bool isValidSudoku(vector<vector<char>>& board) {
        for (int i = 0; i < 9; i++){
            if (!isValidElement(board[i])) return false;
        }
        for (int i = 0; i < 9; i++){
            vector<char> newRow = {};
            for (int j = 0; j < 9; j++){
                newRow.push_back(board[j][i]);
            }
            if (!isValidElement(newRow)) return false;
        }
        for (int i = 0; i < 9; i += 3){
            for (int j = 0; j < 9; j+= 3){
                vector<char> newRow = toRow(board, i, j);
                if (!isValidElement(newRow)) return false;
            }
        }
        return true;
    }
};
