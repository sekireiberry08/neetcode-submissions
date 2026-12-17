class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> rs;
        // rs.push_back((vector<int>));
        for (auto &n: nums){
            rs.push_back((vector<int>)n);
        }
        return rs;
    }
};
