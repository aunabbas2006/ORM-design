// Problem: Resulting String After Adjacent Removals
// Difficulty: MEDIUM
// Link: https://leetcode.com/problems/resulting-string-after-adjacent-removals/
// Approach: Stack-based approach maintaining characters and checking adjacency with the top element.

class Solution {
public:
    string resultingString(string s) {
        string st = "";
        for (char c : s) {
            if (!st.empty()) {
                char top = st.back();
                int diff = abs(top - c);
                if (diff == 1 || diff == 25) {
                    st.pop_back();
                    continue;
                }
            }
            st.push_back(c);
        }
        return st;
    }
};
