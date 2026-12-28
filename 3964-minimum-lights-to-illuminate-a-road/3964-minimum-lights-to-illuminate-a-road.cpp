
class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();

        vector<int> diff(n + 1, 0);

        // Step 1: Mark existing bulb coverage
        for (int i = 0; i < n; i++) {
            int v = lights[i];

            if (v > 0) {
                int left = max(0, i - v);
                int right = min(n - 1, i + v);

                diff[left]++;
                diff[right + 1]--;
            }
        }

        // Step 2: Prefix sum and count uncovered segments
        int sum = 0;
        int cnt = 0;
        int ans = 0;

        for (int i = 0; i < n; i++) {
            sum += diff[i];

            if (sum == 0) {
                cnt++;
            } 
            else {
                ans += (cnt + 2) / 3;
                cnt = 0;
            }
        }

        // Handle remaining uncovered positions
        ans += (cnt + 2) / 3;

        return ans;
    }
};

