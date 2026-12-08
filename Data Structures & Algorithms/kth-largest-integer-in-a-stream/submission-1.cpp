class KthLargest {
public:
    KthLargest(int k, vector<int>& nums): k(k), nums(nums) {

    }
    
    int add(int val) {
        nums.push_back(val);
        nums.sort();
        return nums[k - 1];
    }
};
