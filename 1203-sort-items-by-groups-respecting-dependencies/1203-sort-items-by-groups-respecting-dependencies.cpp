#include <vector>
#include <queue>
#include <unordered_set>

using namespace std;

class Solution {
private:
    vector<int> topoSort(int nodes, const vector<vector<int>>& adj, vector<int>& indegree) {
        queue<int> q;
        for (int i = 0; i < nodes; ++i) {
            if (indegree[i] == 0) {
                q.push(i);
            }
        }

        vector<int> order;
        order.reserve(nodes);
        while (!q.empty()) {
            int curr = q.front();
            q.pop();
            order.push_back(curr);

            for (int nxt : adj[curr]) {
                if (--indegree[nxt] == 0) {
                    q.push(nxt);
                }
            }
        }

        return (static_cast<int>(order.size()) == nodes) ? order : vector<int>{};
    }

public:
    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {
        int nextGroupId = m;
        for (int i = 0; i < n; ++i) {
            if (group[i] == -1) {
                group[i] = nextGroupId++;
            }
        }

        int totalGroups = nextGroupId;
        vector<vector<int>> itemAdj(n);
        vector<int> itemIndegree(n, 0);

        vector<unordered_set<int>> groupAdjSet(totalGroups);
        vector<int> groupIndegree(totalGroups, 0);

        for (int i = 0; i < n; ++i) {
            for (int prev : beforeItems[i]) {
                itemAdj[prev].push_back(i);
                ++itemIndegree[i];

                int gPrev = group[prev];
                int gCurr = group[i];
                if (gPrev != gCurr && groupAdjSet[gPrev].insert(gCurr).second) {
                    ++groupIndegree[gCurr];
                }
            }
        }

        vector<vector<int>> groupAdj(totalGroups);
        for (int g = 0; g < totalGroups; ++g) {
            groupAdj[g].assign(groupAdjSet[g].begin(), groupAdjSet[g].end());
        }

        vector<int> groupOrder = topoSort(totalGroups, groupAdj, groupIndegree);
        if (groupOrder.empty()) {
            return {};
        }

        vector<int> itemOrder = topoSort(n, itemAdj, itemIndegree);
        if (itemOrder.empty()) {
            return {};
        }

        vector<vector<int>> groupedItems(totalGroups);
        for (int item : itemOrder) {
            groupedItems[group[item]].push_back(item);
        }

        vector<int> ans;
        ans.reserve(n);
        for (int grp : groupOrder) {
            for (int item : groupedItems[grp]) {
                ans.push_back(item);
            }
        }

        return ans;
    }
};