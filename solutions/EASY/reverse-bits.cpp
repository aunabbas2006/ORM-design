// Problem: Reverse Bits
// Difficulty: EASY
// Link: https://leetcode.com/problems/reverse-bits/
// Approach: Bit manipulation iterating 32 times, shifting the result left and appending the rightmost bit of the input.

class Solution {
public:
    int reverseBits(int n) {
        int result = 0;
        for (int i = 0; i < 32; ++i) {
            result = (result << 1) | (n & 1);
            n >>= 1;
        }
        return result;
    }
};
