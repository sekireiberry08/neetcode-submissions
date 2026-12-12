class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        vector<int> newM;
        for (int i = 0; i < matrix.size(); i++){
            newM.push_back(matrix[i]);
        }
        int l = 0;
        int r = newM.size() - 1;
        while (l < r){
            int m = l + (l + r) / 2;
            if (target == newM[m]) return true;
            if (target < newM[m]) r = m - 1;
            else l = m + 1;
        }
        return false;
    }
};
