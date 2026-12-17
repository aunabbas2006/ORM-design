// Problem: Power of Two
// Difficulty: EASY
// Link: https://leetcode.com/problems/power-of-two/
// Approach: Bitwise operation checking if $n > 0$ and $n \ \& \ (n - 1) == 0$.

class Solution {
public:
    bool isPowerOfTwo(int n) {
        return n > 0 && (n & (n - 1)) == 0;
    }
};
