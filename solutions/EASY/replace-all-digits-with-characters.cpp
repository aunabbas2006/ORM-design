// Problem: Replace All Digits with Characters
// Difficulty: EASY
// Link: https://leetcode.com/problems/replace-all-digits-with-characters/
// Approach: Iterate through the string with a step of 2, replacing each digit at an odd index with the character obtained by shifting the preceding character by the digit's integer value.

class Solution {
public:
    string replaceDigits(string s) {
        for (int i = 1; i < s.length(); i += 2) {
            s[i] = s[i - 1] + (s[i] - '0');
        }
        return s;
    }
};
