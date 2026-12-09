class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        while (stones.size() > 1){
            sort(stones.rbegin(), stones.rend());
            int s1 = stones.pop_front();
            int s2 = stones.pop_front();
            stones.push_back(abs(s1 - s2));
        }
        return stones[0];
    }
};
