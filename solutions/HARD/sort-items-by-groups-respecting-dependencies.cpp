// Problem: Sort Items by Groups Respecting Dependencies
// Difficulty: HARD
// Link: https://leetcode.com/problems/sort-items-by-groups-respecting-dependencies/
// Approach: Topological sort applied twice: once for ordering the groups and once for ordering the items within each group, ensuring both inter-group and intra-group dependencies are respected.

class Solution {
private:
    vector<int> topologicalSort(int numNodes, const vector<vector<int>>& adj, const vector<int>& inDegree) {
        vector<int> result;
        queue<int> q;
        vector<int> deg = inDegree;
        for (int i = 0; i < numNodes; ++i) {
            if (deg[i] == 0) {
                q.push(i);
            }
        }
        while (!q.empty()) {
            int u = q.front();
            q.pop();
            result.push_back(u);
            for (int v : adj[u]) {
                if (--deg[v] == 0) {
                    q.push(v);
                }
            }
        }
        if (result.size() != numNodes) {
            return {};
        }
        return result;
    }

public:
    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {
        int groupId = m;
        for (int i = 0; i < n; ++i) {
            if (group[i] == -1) {
                group[i] = groupId++;
            }
        }

        vector<vector<int>> itemAdj(n);
        vector<int> itemInDegree(n, 0);
        vector<vector<int>> groupAdj(groupId);
        vector<int> groupInDegree(groupId, 0);

        for (int i = 0; i < n; ++i) {
            int uGroup = group[i];
            for (int j : beforeItems[i]) {
                int vGroup = group[j];
                itemAdj[j].push_back(i);
                itemInDegree[i]++;
                if (uGroup != vGroup) {
                    groupAdj[vGroup].push_back(uGroup);
                    groupInDegree[uGroup]++;
                }
            }
        }

        vector<int> sortedItems = topologicalSort(n, itemAdj, itemInDegree);
        vector<int> sortedGroups = topologicalSort(groupId, groupAdj, groupInDegree);

        if (sortedItems.empty() || sortedGroups.empty()) {
            return {};
        }

        unordered_map<int, vector<int>> groupToItems;
        for (int item : sortedItems) {
            groupToItems[group[item]].push_back(item);
        }

        vector<int> result;
        for (int g : sortedGroups) {
            if (groupToItems.find(g) != groupToItems.end()) {
                for (int item : groupToItems[g]) {
                    result.push_back(item);
                }
            }
        }

        return result;
    }
};
