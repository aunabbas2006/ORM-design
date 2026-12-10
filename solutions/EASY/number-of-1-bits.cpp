// Problem: Number of 1 Bits
// Difficulty: EASY
// Link: https://leetcode.com/problems/number-of-1-bits/
// Approach: Bit manipulation using the Brian Kernighan's algorithm, repeatedly clearing the least significant set bit until the number becomes zero.

class Solution {
public:
    int hammingWeight(int n) {
        int count = 0;
        while (n != 0) {
            n &= (n - 1);
            count++;
        }
        return count;
    }
};
