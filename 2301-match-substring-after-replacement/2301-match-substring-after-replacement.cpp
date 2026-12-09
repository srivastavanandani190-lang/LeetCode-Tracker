class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int n = static_cast<int>(s.size());
        int m = static_cast<int>(sub.size());
        if (m > n) return false;

        bool allowed[128][128] = {false};
        for (int c = 0; c < 128; ++c) {
            allowed[c][c] = true;
        }
        for (const auto& rule : mappings) {
            unsigned char oldCh = static_cast<unsigned char>(rule[0]);
            unsigned char newCh = static_cast<unsigned char>(rule[1]);
            allowed[oldCh][newCh] = true;
        }

        for (int start = 0; start <= n - m; ++start) {
            bool ok = true;
            for (int j = 0; j < m; ++j) {
                unsigned char fromCh = static_cast<unsigned char>(sub[j]);
                unsigned char toCh = static_cast<unsigned char>(s[start + j]);
                if (!allowed[fromCh][toCh]) {
                    ok = false;
                    break;
                }
            }
            if (ok) return true;
        }

        return false;
    }
};