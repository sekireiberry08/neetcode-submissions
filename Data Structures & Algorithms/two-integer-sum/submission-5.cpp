class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> queueEle;
        for (int i=0;i<nums.size();i++){
            int need = target - nums[i];
            if (queueEle.count(need)) return {queueEle[need], i};
            queueEle[nums[i]] = i;
        }
        return{};
    }
};
