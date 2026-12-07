// Problem: Minimum Number of Food Buckets to Feed the Hamsters
// Difficulty: MEDIUM
// Link: https://leetcode.com/problems/minimum-number-of-food-buckets-to-feed-the-hamsters/
// Approach: Greedy approach prioritizing placing food buckets to the right of each hamster to maximize coverage for subsequent hamsters.

class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.length();
        int buckets = 0;
        for (int i = 0; i < n; ++i) {
            if (hamsters[i] == 'H') {
                if (i + 1 < n && hamsters[i + 1] == '.') {
                    buckets++;
                    i += 2;
                } else if (i - 1 >= 0 && hamsters[i - 1] == '.') {
                    buckets++;
                } else {
                    return -1;
                }
            }
        }
        return buckets;
    }
};
