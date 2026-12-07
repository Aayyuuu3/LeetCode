class Solution {
public:
    long long maximumSubarraySum(vector<int>& nums, int k) {
        vector<bool> freq(1e5 + 1, 0);
        int l = 0;
        int r = 0;
        int n = nums.size();
        long long sum = 0;
        long long maxSum = 0;
        
        while(r < n){
            if(freq[nums[r]] != 0){
                while(nums[l] != nums[r]){
                    freq[nums[l]] = 0;
                    sum -= nums[l];
                    l ++;
                }
                sum -= nums[l];
                l ++;
            }
        
            int len = r - l + 1;
            sum += nums[r];
            freq[nums[r]] = 1;
        
            if(len == k){
                maxSum = max(maxSum, sum);
                freq[nums[l]] = 0;
                sum -= nums[l];
                l ++;
            }
            
            r ++;
        }
        return maxSum;
    }
};