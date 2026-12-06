class Solution {
private:
    void lisDP(vector<int>& nums, vector<int>& dp){
        vector<int> lis;
        int len = 0;
        for(int i = 0; i < nums.size(); i ++){
            if(lis.empty() || lis.back() < nums[i]){
                lis.push_back(nums[i]);
                len += 1;
                dp[i] = len;
            }
            else{
                auto it = lower_bound(lis.begin(), lis.end(), nums[i]);   
                *it = nums[i];
                dp[i] += it - lis.begin() + 1;
            }
        }
    }
public:
    int minimumMountainRemovals(vector<int>& nums) {
        int n = nums.size();
        vector<int> dp(n, 0);
        lisDP(nums, dp);
       
        reverse(nums.begin(), nums.end());
        vector<int> dp_rev(n, 0);
        lisDP(nums, dp_rev);
       
        int mxLen = 0;
        for(int i = 0; i < n; i ++){
            if(dp[i] > 1 && dp_rev[n - i - 1] > 1)
                mxLen = max(mxLen, dp[i] + dp_rev[n - i - 1] - 1);
        }
        return n - mxLen;
    }
};