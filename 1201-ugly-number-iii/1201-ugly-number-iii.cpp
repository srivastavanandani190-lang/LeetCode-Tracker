#include <algorithm>
#include <numeric>

class Solution {
public:
    int nthUglyNumber(int n, int a, int b, int c) {
        long long la = a, lb = b, lc = c;

        auto safe_lcm = [](long long x, long long y, long long limit) -> long long {
            long long g = std::gcd(x, y);
            long long q = x / g;
            // If q * y would exceed limit, return limit + 1 so floor(x / lcm) == 0 safely
            if (y > 0 && q > limit / y) {
                return limit + 1;
            }
            return q * y;
        };

        long long low = 1;
        long long high = 2000000000LL;
        long long ans = high;

        while (low <= high) {
            long long mid = low + (high - low) / 2;

            long long ab = safe_lcm(la, lb, mid);
            long long bc = safe_lcm(lb, lc, mid);
            long long ac = safe_lcm(la, lc, mid);
            long long abc = safe_lcm(ab, lc, mid);

            long long count = (mid / la) + (mid / lb) + (mid / lc)
                            - (mid / ab) - (mid / bc) - (mid / ac)
                            + (mid / abc);

            if (count >= n) {
                ans = mid;
                high = mid - 1;
            } else {
                low = mid + 1;
            }
        }

        return static_cast<int>(ans);
    }
};