class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();
        int buckets = 0;

        for (int i = 0; i < n; i++) {
            if (hamsters[i] == 'H') {
                // Prefer placing a bucket to the right so it can also feed hamsters[i + 2]
                if (i + 1 < n && hamsters[i + 1] == '.') {
                    buckets++;
                    i += 2; // Skip index i + 1 (bucket) and i + 2 (already fed if 'H')
                } else if (i - 1 >= 0 && hamsters[i - 1] == '.') {
                    // Otherwise place a bucket to the left
                    buckets++;
                } else {
                    // No empty slot adjacent to this hamster
                    return -1;
                }
            }
        }

        return buckets;
    }
};