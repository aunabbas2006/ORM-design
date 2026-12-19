// Problem: Check If String Is a Prefix of Array
// Difficulty: EASY
// Link: https://leetcode.com/problems/check-if-string-is-a-prefix-of-array/
// Approach: Iterative concatenation of words from the array while checking for an exact match or length exceedance against s.

class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string current = "";
        for (const string& word : words) {
            current += word;
            if (current == s) {
                return true;
            }
            if (current.length() > s.length()) {
                return false;
            }
        }
        return false;
    }
};
