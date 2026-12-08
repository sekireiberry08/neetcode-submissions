class Solution {
public:
    int maxProfit(vector<int>& prices) {
        if (prices.size() <= 1) return 0;
        int prof = 0;
        int l = 0;
        int r = 1;
        while (r < prices.size()){
            if (prices[r] - prices[l] > prof){
                // r++;
                prof = prices[r] - prices[l];
            }
            if (prices[r] < prices[l]) l = r;
            r++;
        }
        return prof;
    }
};