class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();
        if (n <= 2) return n;

        vector<int> left(n, 2), right(n, 2);
        left[0] = 1;
        for (int i = 1; i < n; ++i) {
            if (i >= 2 && nums[i] - nums[i - 1] == nums[i - 1] - nums[i - 2]) {
                left[i] = left[i - 1] + 1;
            } else {
                left[i] = 2;
            }
        }

        right[n - 1] = 1;
        for (int i = n - 2; i >= 0; --i) {
            if (i + 2 < n && nums[i + 1] - nums[i] == nums[i + 2] - nums[i + 1]) {
                right[i] = right[i + 1] + 1;
            } else {
                right[i] = 2;
            }
        }

        int ans = 2;
        for (int i = 0; i < n; ++i) {
            ans = max(ans, left[i]);
            ans = max(ans, right[i]);
            if (i > 0) ans = max(ans, left[i - 1] + 1);
            if (i + 1 < n) ans = max(ans, right[i + 1] + 1);

            if (i > 0 && i + 1 < n) {
                long long diff = (long long)nums[i + 1] - nums[i - 1];
                if (diff % 2 == 0) {
                    long long d = diff / 2;
                    int lLen = 1;
                    if (i - 2 >= 0 && (long long)nums[i - 1] - nums[i - 2] == d) {
                        lLen = left[i - 1];
                    }
                    int rLen = 1;
                    if (i + 2 < n && (long long)nums[i + 2] - nums[i + 1] == d) {
                        rLen = right[i + 1];
                    }
                    ans = max(ans, lLen + 1 + rLen);
                }
            }
        }

        return min(ans, n);
    }
};