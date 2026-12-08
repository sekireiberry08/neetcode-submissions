class Solution {
public:
    // bool isDup(string s){
    //     if (s.size() <= 1) return false;
    //     for (int i = 0; i < s.size(); i++){
    //         for (int j = i + 1; j < s.size(); j++){
    //             if (s[i] == s[j]) return true;
    //         }
    //     }
    //     return false;
    // }
    int lengthOfLongestSubstring(string s) {
        if (s.size() <= 1) return s.size();
        unordered_set<char> seen;
        int maxSize = 0;
        int l = 0; int r = 0;
        while (l <= r && r < s.size()){
            while (seen.count(s[r])){
                seen.erase(s[l]);
                l++;
            }
            seen.insert(s[r]);
            maxSize = max(r - l + 1, maxSize);
            r++;
        }
        return maxSize;
    }
};
