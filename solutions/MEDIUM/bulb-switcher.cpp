// Problem: Bulb Switcher
// Difficulty: MEDIUM
// Link: https://leetcode.com/problems/bulb-switcher/
// Approach: Mathematical approach returning the integer square root of n, since only bulbs with an odd number of divisors remain on.

class Solution {
public:
    int bulbSwitch(int n) {
        return static_cast<int>(sqrt(n));
    }
};
