// Problem: Kth Distinct String in an Array
// Difficulty: EASY
// Link: https://leetcode.com/problems/kth-distinct-string-in-an-array/
// Approach: Hash map frequency counting followed by a single pass to find the kth element with a count of one.

class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, int> counts;
        for (const string& s : arr) {
            counts[s]++;
        }
        
        int distinctCount = 0;
        for (const string& s : arr) {
            if (counts[s] == 1) {
                distinctCount++;
                if (distinctCount == k) {
                    return s;
                }
            }
        }
        
        return "";
    }
};
