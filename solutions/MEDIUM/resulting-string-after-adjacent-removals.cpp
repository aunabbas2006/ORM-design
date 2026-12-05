// Problem: Resulting String After Adjacent Removals
// Difficulty: MEDIUM
// Link: https://leetcode.com/problems/resulting-string-after-adjacent-removals/
// Approach: Stack-based simulation checking adjacent characters for alphabetical consecutiveness during traversal.

class Solution {
public:
    string resultingString(string s) {
        string res = "";
        for (char c : s) {
            if (!res.empty()) {
                char last = res.back();
                int diff = abs(c - last);
                if (diff == 1 || diff == 25) {
                    res.pop_back();
                    continue;
                }
            }
            res.push_back(c);
        }
        return res;
    }
};
