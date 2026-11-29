
class Solution {
public:
    vector<int> parent, size;

    int find(int x) {
        if (parent[x] == x)
            return x;

        return parent[x] = find(parent[x]);
    }

    void unite(int x, int y) {
        int px = find(x);
        int py = find(y);

        if (px == py) return;

        if (size[px] < size[py])
            swap(px, py);

        parent[py] = px;
        size[px] += size[py];
    }

    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {

        parent.resize(n);
        size.assign(n, 1);

        for (int i = 0; i < n; i++)
            parent[i] = i;

        vector<bool> ans;

        for (auto &req : requests) {

            int u = req[0];
            int v = req[1];

            int pu = find(u);
            int pv = find(v);

            // Already in the same friend group
            if (pu == pv) {
                ans.push_back(true);
                continue;
            }

            bool possible = true;

            // Check all restrictions
            for (auto &r : restrictions) {

                int x = find(r[0]);
                int y = find(r[1]);

                // Merging u and v would violate a restriction
                if ((x == pu && y == pv) ||
                    (x == pv && y == pu)) {
                    possible = false;
                    break;
                }
            }

            if (possible) {
                unite(pu, pv);
                ans.push_back(true);
            }
            else {
                ans.push_back(false);
            }
        }

        return ans;
    }
};
