class Solution {
    struct DSU {
        vector<int> parent, sz;
        DSU(int n) : parent(n), sz(n, 1) {
            iota(parent.begin(), parent.end(), 0);
        }
        int find(int x) {
            if (parent[x] == x) return x;
            return parent[x] = find(parent[x]);
        }
        void unite(int a, int b) {
            a = find(a);
            b = find(b);
            if (a == b) return;
            if (sz[a] < sz[b]) swap(a, b);
            parent[b] = a;
            sz[a] += sz[b];
        }
    };

public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = static_cast<int>(s.size());
        DSU dsu(n);
        for (const auto& p : pairs) {
            dsu.unite(p[0], p[1]);
        }

        unordered_map<int, vector<int>> groups;
        groups.reserve(n);
        for (int i = 0; i < n; ++i) {
            groups[dsu.find(i)].push_back(i);
        }

        string ans = s;
        for (auto& [root, indices] : groups) {
            string chars;
            chars.reserve(indices.size());
            for (int idx : indices) {
                chars.push_back(s[idx]);
            }
            sort(chars.begin(), chars.end());
            for (size_t k = 0; k < indices.size(); ++k) {
                ans[indices[k]] = chars[k];
            }
        }
        return ans;
    }
};