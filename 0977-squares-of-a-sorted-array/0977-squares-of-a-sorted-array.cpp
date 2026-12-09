
class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        vector<int> p, n, ans;

        for (int x : nums) {
            if (x >= 0)
                p.push_back(x);
            else
                n.push_back(x);
        }

        int i = n.size() - 1;
        int j = 0;

        while (i >= 0 && j < p.size()) {
            if (abs(n[i]) < p[j]) {
                ans.push_back(n[i] * n[i]);
                i--;
            }
            else {
                ans.push_back(p[j] * p[j]);
                j++;
            }
        }

        while (i >= 0) {
            ans.push_back(n[i] * n[i]);
            i--;
        }

        while (j < p.size()) {
            ans.push_back(p[j] * p[j]);
            j++;
        }

        return ans;
    }
};
