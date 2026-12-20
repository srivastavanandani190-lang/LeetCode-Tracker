class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        int l = 0;
        int n = fruits.size();
        int k=2;

        unordered_map<int, int> fre;
        int res = -1;

        for (int h = 0; h < n; h++) {
            fre[fruits[h]]++;
            while (fre.size() > k) {
                fre[fruits[l]]--;
                if (fre[fruits[l]] == 0) {
                    fre.erase(fruits[l]);
                }
                l++;
            }
                res = max(res, h - l + 1);
        }
        return res;
    }
};