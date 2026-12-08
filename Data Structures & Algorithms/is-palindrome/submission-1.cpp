class Solution {
public:
    bool isPalindrome(string s) {
        string newStr = "";
        for (int i = 0; i < s.length(); i++){
            char c = s[i];
            if (isalnum(c)) newStr += tolower(c);
        }
        return newStr == string(newStr.rbegin(), newStr.rend());
    }
};
