class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> rs;
        rs.push_back([]);
        for (int n: nums){
            rs.push_back([nums]);
        }
        return rs;
    }
};
