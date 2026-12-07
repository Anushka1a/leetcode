
class Solution {
public:
    int minimumBuckets(string street) {
        int n = street.size();
        int buckets = 0;

        for (int i = 0; i < n; i++) {

            if (street[i] != 'H')
                continue;

            // Already has a bucket on the left
            if (i > 0 && street[i - 1] == 'B')
                continue;

            // Prefer placing bucket on the right
            if (i + 1 < n && street[i + 1] == '.') {
                street[i + 1] = 'B';
                buckets++;
            }

            // Otherwise place bucket on the left
            else if (i > 0 && street[i - 1] == '.') {
                street[i - 1] = 'B';
                buckets++;
            }

            // No valid position available
            else {
                return -1;
            }
        }

        return buckets;
    }
};
