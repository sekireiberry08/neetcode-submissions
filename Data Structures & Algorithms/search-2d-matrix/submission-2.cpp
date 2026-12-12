class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        vector<int> newM;
        int n = matrix.size();
        int m = matrix[0].size();
        int l = 0;
        int r = m * n - 1;
        while (l <= r){
            int m = l + (r - l) / 2;
            int r = m / n;
            int c = m % n;
            if (matrix[r][c] == target) return true;
            if (matrix[r][c] > target) r = m - 1;
            else l = m + 1;
        }
        return false;
    }
};
