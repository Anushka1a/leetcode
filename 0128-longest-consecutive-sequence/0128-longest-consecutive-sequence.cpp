class Solution {
public:
    int longestConsecutive(vector<int>& nums) {

        unordered_set<int> st(nums.begin(), nums.end());

        int ans = 0;

        for(int num : st) {

            // Check if num is starting point
            if(st.find(num - 1) == st.end()) {

                int curr = num;
                int count = 1;

                while(st.find(curr + 1) != st.end()) {
                    curr++;
                    count++;
                }

                ans = max(ans, count);
            }
        }

        return ans;
    }
};