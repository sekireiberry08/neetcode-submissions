class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.length() != t.length())return false;
        unordered_map<char, int> count;
        for (char c : s) count[c]++;
        for (char c : t) {
            if (!count.count(c)) return false;
            count[c]--;
            if (count[c] == 0) count.erase(c);
        }
        return count.empty();
    }
};
