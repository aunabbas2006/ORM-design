// Problem: Add Digits
// Difficulty: EASY
// Link: https://leetcode.com/problems/add-digits/
// Approach: Mathematical modulo operation using digital root congruence formula to achieve O(1) time complexity.

class Solution {
public:
    int addDigits(int num) {
        if (num == 0) return 0;
        return 1 + (num - 1) % 9;
    }
};
