class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int prof = 0;
        for (int i = 0; i < prices.size(); i++){
            for (int j = i + 1; j < prices.size(); j++){
                int pr = prices[j] - prices[i];
                if (pr > prof) prof = pr;
            }
        }
        return prof;
    }
};