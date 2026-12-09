class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        while (stones.size() > 1){
            priority_queue<int> pq(stones.begin(), stones.end());
            int s1 = stones[stones.size() - 1];
            int s2 = stones[stones.size() - 2];
            stones.pop_back();
            stones.pop_back();
            stones.push_back(abs(s1 - s2));
        }
        return stones[0];
    }
};
