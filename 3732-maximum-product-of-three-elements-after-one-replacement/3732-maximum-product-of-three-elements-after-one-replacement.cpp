#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long firstMax = 0, secondMax = 0;

        for (int x : nums) {
            long long val = llabs(static_cast<long long>(x));
            if (val >= firstMax) {
                secondMax = firstMax;
                firstMax = val;
            } else if (val > secondMax) {
                secondMax = val;
            }
        }

        return firstMax * secondMax * 100000LL;
    }
};