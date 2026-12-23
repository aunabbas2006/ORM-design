// Problem: Total Appeal of A String
// Difficulty: HARD
// Link: https://leetcode.com/problems/total-appeal-of-a-string/
// Approach: Contribution technique tracking the last seen index of each character to calculate how many substrings include that character at least once.

class Solution {
public:
    long long appealSum(string s) {
        long long totalAppeal = 0;
        long long currentAppeal = 0;
        vector<int> last(26, -1);
        
        for (int i = 0; i < s.length(); ++i) {
            int c = s[i] - 'a';
            currentAppeal += (i - last[c]);
            last[c] = i;
            totalAppeal += currentAppeal;
        }
        
        return totalAppeal;
    }
};
