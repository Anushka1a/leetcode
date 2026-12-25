class Solution {
public:
    double extremumRatioSum(vector<int>& nums) {
      int n = nums.size();
        double ans = 0;
      for(int i=0;i<n;i++){
        int mx = nums[i];
        int mn = nums[i];
        for(int j=i;j<n;j++){
            mn = min(mn,nums[j]);
            mx = max(mx,nums[j]);
          double  ratio =  (double)mx/mn;
            ans += ratio;

        }
      }
      return ans;
    }
};