// Problem: Ugly Number
// Difficulty: EASY
// Link: https://leetcode.com/problems/ugly-number/
// Approach: Iterative division by 2, 3, and 5 while the number is greater than 0 and divisible by them, then checking if the final result is 1.

class Solution {
public:
    bool isUgly(int n) {
        if (n <= 0) return false;
        while (n % 2 == 0) n /= 2;
        while (n % 3 == 0) n /= 3;
        while (n % 5 == 0) n /= 5;
        return n == 1;
    }
};
