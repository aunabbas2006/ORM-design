// Problem: First Bad Version
// Difficulty: EASY
// Link: https://leetcode.com/problems/first-bad-version/
// Approach: Binary search to efficiently find the boundary where the version transitions from good to bad.

class Solution {
public:
    int firstBadVersion(int n) {
        int left = 1;
        int right = n;
        while (left < right) {
            int mid = left + (right - left) / 2;
            if (isBadVersion(mid)) {
                right = mid;
            } else {
                left = mid + 1;
            }
        }
        return left;
    }
};
