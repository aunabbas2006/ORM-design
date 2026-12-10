// Problem: Pascal's Triangle II
// Difficulty: EASY
// Link: https://leetcode.com/problems/pascals-triangle-ii/
// Approach: Iterative generation using a single array, updating elements in-place from right to left to compute each row from the previous one.

class Solution {
public:
    vector<int> getRow(int rowIndex) {
        vector<int> row(rowIndex + 1, 0);
        row[0] = 1;
        for (int i = 1; i <= rowIndex; ++i) {
            for (int j = i; j > 0; --j) {
                row[j] += row[j - 1];
            }
        }
        return row;
    }
};
