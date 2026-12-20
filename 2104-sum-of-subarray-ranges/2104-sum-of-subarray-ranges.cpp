class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = static_cast<int>(nums.size());
        vector<int> st;
        long long sumMax = 0, sumMin = 0;

        for (int i = 0; i <= n; ++i) {
            while (!st.empty() && (i == n || nums[st.back()] <= nums[i])) {
                int mid = st.back();
                st.pop_back();
                int left = st.empty() ? -1 : st.back();
                sumMax += static_cast<long long>(nums[mid]) * (mid - left) * (i - mid);
            }
            st.push_back(i);
        }

        st.clear();

        for (int i = 0; i <= n; ++i) {
            while (!st.empty() && (i == n || nums[st.back()] >= nums[i])) {
                int mid = st.back();
                st.pop_back();
                int left = st.empty() ? -1 : st.back();
                sumMin += static_cast<long long>(nums[mid]) * (mid - left) * (i - mid);
            }
            st.push_back(i);
        }

        return sumMax - sumMin;
    }
};