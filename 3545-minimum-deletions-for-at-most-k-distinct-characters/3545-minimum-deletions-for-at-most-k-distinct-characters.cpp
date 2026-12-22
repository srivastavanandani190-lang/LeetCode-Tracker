
class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char, int> fr;

        for(int i = 0; i < s.size(); i++) {
            fr[s[i]]++;
        }

        int count = 0;

        if(fr.size() <= k) {
            return 0;
        }

        vector<int> v;

        for(auto it : fr) {
            v.push_back(it.second);
        }

        sort(v.begin(), v.end());

        for(int j = 0; j < fr.size() - k; j++) {
            count += v[j];
        }

        return count;
    }
};
