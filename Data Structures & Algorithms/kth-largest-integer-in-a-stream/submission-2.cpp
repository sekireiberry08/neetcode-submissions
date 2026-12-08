class KthLargest {
public:
    KthLargest(int k, vector<int>& nums): k(k), nums(nums) {

    }
    
    int add(int val) {
        nums.push_back(val);
        sort(nums.begin(), nums.end());
        return nums[k - 1];
    }
};
