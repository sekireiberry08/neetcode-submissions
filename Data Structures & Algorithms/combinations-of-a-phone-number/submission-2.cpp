class Solution {
public:
    void backtracking(int index, string &curr, string digits, vector<string> &rs){
        vector<vector<char>> letter = {
            {}, {}, 
            {'a', 'b', 'c'},
            {'d', 'e', 'f'},
            {'g', 'h', 'i'},
            {'j', 'k', 'l'},
            {'m', 'n', 'o'},
            {'p', 'q', 'r', 's'},
            {'t', 'u', 'v'},
            {'w', 'x', 'y', 'z'}
        };
        if (index == digits.size()) {
            rs.push_back(curr);
            return;
        }
        int digit = digits[index] - '0';
        vector<char> letterList = letter[digit];
        for (char c : letterList){
            curr += c;
            backtracking(index + 1, curr, digits, rs);
            curr.pop_back();
        }

    }
    vector<string> letterCombinations(string digits) {
        if (digits.empty()) return {};
        vector<string> rs;
        string curr = "";
        backtracking(0, curr, digits, rs);
        return rs;
    }
};
