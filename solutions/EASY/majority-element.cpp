// Problem: Majority Element
// Difficulty: EASY
// Link: https://leetcode.com/problems/majority-element/
// Approach: Boyer-Moore Voting Algorithm maintaining a candidate element and a count to find the majority element in linear time and constant space.

class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int count = 0;
        int candidate = 0;
        for (int num : nums) {
            if (count == 0) {
                candidate = num;
            }
            count += (num == candidate) ? 1 : -1;
        }
        return candidate;
    }
};
