class Solution {
public:
    vector<int> newHead(vector<int> &nums, int idx){
        vector<int> rs;
        for (int i = idx; i < nums.size();i++){
            rs[i - idx] = nums[idx];
        }
        return rs;
    }
    int maxSubArray(vector<int>& nums) {
        if (nums.size() == 1) return nums[0];
        int currSum = 0;
        int n = 0;
        currSum = max(currSum + nums[n], maxSubArray(newHead(nums, n + 1)));
        return currSum;
    }
};
