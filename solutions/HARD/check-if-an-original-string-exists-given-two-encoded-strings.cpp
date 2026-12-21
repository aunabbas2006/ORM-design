// Problem: Check if an Original String Exists Given Two Encoded Strings
// Difficulty: HARD
// Link: https://leetcode.com/problems/check-if-an-original-string-exists-given-two-encoded-strings/
// Approach: Memoized Depth-First Search (DFS) tracking the pointer indices and the net length difference between the two strings.

class Solution {
    int memo[41][41][2000];

    bool solve(const string& s1, const string& s2, int i, int j, int diff) {
        if (i == s1.size() && j == s2.size()) {
            return diff == 0;
        }
        int memo_diff = diff + 1000;
        if (memo[i][j][memo_diff] != -1) {
            return memo[i][j][memo_diff];
        }

        if (i < s1.size() && !isdigit(s1[i]) && diff > 0) {
            return memo[i][j][memo_diff] = solve(s1, s2, i + 1, j, diff - 1);
        }
        if (j < s2.size() && !isdigit(s2[j]) && diff < 0) {
            return memo[i][j][memo_diff] = solve(s1, s2, i, j + 1, diff + 1);
        }

        if (i < s1.size() && !isdigit(s1[i]) && j < s2.size() && !isdigit(s2[j]) && diff == 0) {
            if (s1[i] == s2[j]) {
                return memo[i][j][memo_diff] = solve(s1, s2, i + 1, j + 1, 0);
            }
            return memo[i][j][memo_diff] = false;
        }

        if (i < s1.size() && isdigit(s1[i])) {
            int len = 0;
            int idx = i;
            while (idx < s1.size() && isdigit(s1[idx])) {
                len = len * 10 + (s1[idx] - '0');
                idx++;
                if (solve(s1, s2, idx, j, diff - len)) {
                    return memo[i][j][memo_diff] = true;
                }
            }
            if (idx < s1.size() && !isdigit(s1[idx]) && diff - len > 0) {
                if (solve(s1, s2, idx, j, diff - len)) {
                    return memo[i][j][memo_diff] = true;
                }
            }
        }

        if (j < s2.size() && isdigit(s2[j])) {
            int len = 0;
            int idx = j;
            while (idx < s2.size() && isdigit(s2[idx])) {
                len = len * 10 + (s2[idx] - '0');
                idx++;
                if (solve(s1, s2, i, idx, diff + len)) {
                    return memo[i][j][memo_diff] = true;
                }
            }
            if (idx < s2.size() && !isdigit(s2[idx]) && diff + len < 0) {
                if (solve(s1, s2, i, idx, diff + len)) {
                    return memo[i][j][memo_diff] = true;
                }
            }
        }

        return memo[i][j][memo_diff] = false;
    }

public:
    bool possiblyEquals(string s1, string s2) {
        memset(memo, -1, sizeof(memo));
        return solve(s1, s2, 0, 0, 0);
    }
};
