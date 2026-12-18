class Solution {
public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size();
        vector<long long> P(n + 1, 0), C(n + 1, 0);
        for (int i = 0; i < n; ++i) {
            P[i + 1] = P[i] + nums[i];
            C[i + 1] = C[i] + cost[i];
        }
        long long totalC = C[n];
        const long long INF = 4e18;
        vector<long long> dp(n + 1, INF);
        dp[n] = 0;
        for (int i = n - 1; i >= 0; --i) {
            long long suffixCost = totalC - C[i];
            for (int j = i + 1; j <= n; ++j) {
                long long segC = C[j] - C[i];
                long long cur = P[j] * segC + (long long)k * suffixCost + dp[j];
                if (cur < dp[i]) dp[i] = cur;
            }
        }
        return dp[0];
    }
};