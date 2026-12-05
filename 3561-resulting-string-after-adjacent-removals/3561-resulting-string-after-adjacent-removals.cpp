#include <cstdlib>
#include <string>

using namespace std;

class Solution {
private:
    bool isConsecutive(char a, char b) {
        int diff = abs(static_cast<int>(a) - static_cast<int>(b));
        return diff == 1 || diff == 25;
    }

public:
    string resultingString(string s) {
        string ans;
        ans.reserve(s.size());

        for (char c : s) {
            if (!ans.empty() && isConsecutive(ans.back(), c)) {
                ans.pop_back();
            } else {
                ans.push_back(c);
            }
        }

        return ans;
    }
};