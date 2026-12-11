
class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        unordered_map<long long, int> mp;

        mp[0] = 1;

        long long sum = 0;
        int count = 0;

        for (int num : nums) {
            sum += num;

            if (mp.find(sum - k) != mp.end()) {
                count += mp[sum - k];
            }

            mp[sum]++;
        }

        return count;
    }
};
