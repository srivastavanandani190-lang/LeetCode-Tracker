class Solution {
public:
    long long appealSum(string s) {
        long long ans = 0;
        long long sum = 0;
        int last[26];

        for(int i = 0; i < 26; i++) {
            last[i] = -1;
        }

        for(int i = 0; i < s.size(); i++) {
            int x = s[i] - 'a';

            sum += i - last[x];
            ans += sum;

            last[x] = i;
        }

        return ans;
    }
};