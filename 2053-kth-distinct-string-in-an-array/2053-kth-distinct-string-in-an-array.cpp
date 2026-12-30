class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, int> m;
        for (const string& s : arr) {
            m[s]++;
        }
        int distinctCount = 0;
        for (const string& s : arr) {
            if (m[s] == 1) {
                distinctCount++;
                if (distinctCount == k) {
                    return s;
                }
            }
        }
        return "";
    }
};