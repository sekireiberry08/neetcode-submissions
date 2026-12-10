class Solution {
public:
    bool isValidElement(vector<char> row){
        unordered_set<char> seen;
        for (int i = 0; i < 9; i++){
            if (seen.count(row[i]) != 0 && row[i] != '.') return false;
            else {
                seen.insert(row[i]);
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
