// Problem: Longest Arithmetic Sequence After Changing At Most One Element
// Difficulty: MEDIUM
// Link: https://leetcode.com/problems/longest-arithmetic-sequence-after-changing-at-most-one-element/
// Approach: Dynamic programming tracking arithmetic sequences from both left and right directions, combined with interval merging to account for at most one modified element.

class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();
        if (n <= 2) return n;

        vector<int> left(n, 2);
        for (int i = 2; i < n; ++i) {
            if (nums[i] - nums[i - 1] == nums[i - 1] - nums[i - 2]) {
                left[i] = left[i - 1] + 1;
            }
        }

        vector<int> right(n, 2);
        for (int i = n - 3; i >= 0; --i) {
            if (nums[i + 1] - nums[i] == nums[i + 2] - nums[i + 1]) {
                right[i] = right[i + 1] + 1;
            }
        }

        int max_len = 0;
        for (int i = 0; i < n; ++i) {
            if (i > 0) max_len = max(max_len, left[i - 1] + 1);
            if (i < n - 1) max_len = max(max_len, right[i + 1] + 1);
        }

        for (int i = 1; i < n - 1; ++i) {
            int len = 2;
            if ((nums[i + 1] - nums[i - 1]) % 2 == 0) {
                int target_diff = (nums[i + 1] - nums[i - 1]) / 2;
                int l_len = 1;
                if (i >= 2 && nums[i - 1] - nums[i - 2] == target_diff) {
                    l_len = left[i - 1];
                }
                int r_len = 1;
                if (i + 2 < n && nums[i + 2] - nums[i + 1] == target_diff) {
                    r_len = right[i + 1];
                }
                len = l_len + r_len + 1;
            }
            max_len = max(max_len, len);
        }

        for (int i = 0; i < n; ++i) {
            max_len = max(max_len, left[i]);
            max_len = max(max_len, right[i]);
        }

        return max_len;
    }
};
