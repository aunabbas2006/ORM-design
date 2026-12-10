// Problem: Excel Sheet Column Number
// Difficulty: EASY
// Link: https://leetcode.com/problems/excel-sheet-column-number/
// Approach: Iterative base-26 conversion multiplying the current result by 26 and adding the numerical value of each character from left to right.

class Solution {
public:
    int titleToNumber(string columnTitle) {
        long long result = 0;
        for (char c : columnTitle) {
            result = result * 26 + (c - 'A' + 1);
        }
        return result;
    }
};
