class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        unordered_map<int, vector<int>> adj;
        unordered_map<int, int> outDeg, inDeg;

        adj.reserve(pairs.size() * 2);
        outDeg.reserve(pairs.size() * 2);
        inDeg.reserve(pairs.size() * 2);

        for (const auto& p : pairs) {
            int u = p[0], v = p[1];
            adj[u].push_back(v);
            outDeg[u]++;
            inDeg[v]++;
        }

        int start = pairs[0][0];
        for (const auto& [u, deg] : outDeg) {
            if (deg - inDeg[u] == 1) {
                start = u;
                break;
            }
        }

        vector<vector<int>> ans;
        ans.reserve(pairs.size());

        vector<pair<int, int>> st;
        st.reserve(pairs.size() + 1);
        st.push_back({start, -1});

        while (!st.empty()) {
            auto& [u, prev] = st.back();
            auto& neighbors = adj[u];
            if (!neighbors.empty()) {
                int v = neighbors.back();
                neighbors.pop_back();
                st.push_back({v, u});
            } else {
                if (prev != -1) {
                    ans.push_back({prev, u});
                }
                st.pop_back();
            }
        }

        reverse(ans.begin(), ans.end());
        return ans;
    }
};