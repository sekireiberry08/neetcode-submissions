class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        while (stones.size() > 1){
            sort(stones.begin(), stones.end());
            int s1 = stones.pop_back();
            int s2 = stones.pop_back();
            stones.push_back(abs(s1 - s2));
        }
        return stones[0];
    }
};
