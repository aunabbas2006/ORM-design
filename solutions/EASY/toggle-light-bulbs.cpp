// Problem: Toggle Light Bulbs
// Difficulty: EASY
// Link: https://leetcode.com/problems/toggle-light-bulbs/
// Approach: Tracking bulb states using a frequency map or boolean array, toggling each based on the input, and collecting those that remain on.

class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<bool> state(101, false);
        for (int b : bulbs) {
            state[b] = !state[b];
        }
        vector<int> result;
        for (int i = 1; i <= 100; ++i) {
            if (state[i]) {
                result.push_back(i);
            }
        }
        return result;
    }
};
