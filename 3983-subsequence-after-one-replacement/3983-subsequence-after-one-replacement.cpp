#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = static_cast<int>(s.size());
        int m = static_cast<int>(t.size());
        if (n > m) return false;

        // pref[i]: last index in t used to match s[0..i-1], or m if impossible
        vector<int> pref(n, m);
        int j = 0;
        for (int i = 0; i < n; ++i) {
            pref[i] = (i == 0) ? -1 : pref[i - 1];
            if (i > 0) {
                while (j < m && t[j] != s[i - 1]) ++j;
                if (j == m) {
                    for (int k = i; k < n; ++k) pref[k] = m;
                    break;
                }
                pref[i] = j;
                ++j;
            }
        }

        // Check if s is already a subsequence of t
        int idx = 0;
        for (int p = 0; p < m && idx < n; ++p) {
            if (t[p] == s[idx]) ++idx;
        }
        if (idx == n) return true;

        // suff[i]: first index in t used to match s[i+1..n-1], or -1 if impossible
        vector<int> suff(n, -1);
        suff[n - 1] = m;
        int r = m - 1;
        for (int i = n - 2; i >= 0; --i) {
            while (r >= 0 && t[r] != s[i + 1]) --r;
            if (r < 0) break;
            suff[i] = r;
            --r;
        }

        for (int i = 0; i < n; ++i) {
            if (pref[i] != m && suff[i] != -1 && pref[i] + 1 < suff[i]) {
                return true;
            }
        }

        return false;
    }
};