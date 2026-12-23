class Solution {
public:
    int longestConsecutive(vector<int>& nums) {

        unordered_map<int, int> mp;
        int ans = 0;

        for (int num : nums) {

            if (mp[num] == 0) {

                int left = mp[num - 1];
                int right = mp[num + 1];

                int len = left + right + 1;

                mp[num] = len;

                // Update left boundary
                mp[num - left] = len;

                // Update right boundary
                mp[num + right] = len;

                ans = max(ans, len);
            }
        }

        return ans;
    }
};