class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> seen;
        for (int n: nums){
            seen[n]++;
        }
        vector<pair<int, int>> v;
        for (auto s: seen){
            v.push_back(s);
            sort(v.begin(), v.end(), [](pair<int, int> a, pair<int, int> b){ return a.second > b.second; });
        }
        vector<int> rs;
        for (int i = 0; i < k; i++){
            rs.push_back(v[i].first);
        }
        return rs;
    }
};
