// Problem: Minimum Lights to Illuminate a Road
// Difficulty: MEDIUM
// Link: https://leetcode.com/problems/minimum-lights-to-illuminate-a-road/
// Approach: Greedy approach iterating through the road and placing each additional bulb at the furthest possible position to the right that covers the first uncovered index.

class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> max_reach(n, -1);
        for (int i = 0; i < n; ++i) {
            if (lights[i] > 0) {
                int left = max(0, i - lights[i]);
                int right = min(n - 1, i + lights[i]);
                max_reach[left] = max(max_reach[left], right);
            }
        }

        int ans = 0;
        int current_end = -1;
        int next_end = -1;
        int i = 0;

        while (i < n) {
            if (max_reach[i] != -1) {
                next_end = max(next_end, max_reach[i]);
            }
            if (i > current_end) {
                if (next_end < i) {
                    ans++;
                    current_end = i + 1;
                    next_end = current_end + 1;
                } else {
                    current_end = next_end;
                }
            }
            i++;
        }
        return ans;
    }
};
