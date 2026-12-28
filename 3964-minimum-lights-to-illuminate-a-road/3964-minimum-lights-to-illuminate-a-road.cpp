class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> diff(n + 1, 0);

        // Step 1: Mark all ranges already lit by existing lights
        for (int i = 0; i < n; i++) {
            if (lights[i] > 0) {
                int left = max(0, i - lights[i]);
                int right = min(n - 1, i + lights[i]);
                diff[left] += 1;
                diff[right + 1] -= 1;
            }
        }

        // Step 2: Build coverage status and greedily place new lights
        vector<bool> lit(n, false);
        int curr = 0;
        for (int i = 0; i < n; i++) {
            curr += diff[i];
            if (curr > 0) {
                lit[i] = true;
            }
        }

        int count = 0;
       
      
int i = 0;
while (i < n) {
    if (!lit[i]) {
        count++;
        i += 3; // Covers [i, i + 1, i + 2]
    } else {
        i++;
    }
}

        return count;
    }
};