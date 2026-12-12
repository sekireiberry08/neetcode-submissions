class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        vector<int> newM;
        int n = matrix.size();
        int m = matrix[0].size();
        int left = 0;
        int right = m * n - 1;
        while (l <= r){
            int mid = left + (right - left) / 2;
            int r = m / n;
            int c = m % n;
            if (matrix[r][c] == target) return true;
            if (matrix[r][c] > target) right = mid - 1;
            else left = mid + 1;
        }
        return false;
    }
};
