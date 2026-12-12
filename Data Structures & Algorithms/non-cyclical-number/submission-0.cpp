class Solution {
public:
    int makeSum(int n){
        if (n <= 0 return 0);
        return (n % 10)*(n % 10) + makeSum(n / 10);
    }
    bool isHappy(int n) {
        unordered_set<int> seen;
        int i = n;
        while (seen.count(i) != 1 && i != 1){
            seen.insert(makeSum(i));
            i = makeSum(i);
        }
        if (i == 1) return true;
        return false;
    }
};
