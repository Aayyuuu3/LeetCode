class Solution {
public:
    int minPairSum(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int res = INT_MIN;
        int i = 0;
        int j = nums.size() - 1;
        while(i < j){
            int sum = nums[i] + nums[j];
            i ++;
            j --;
            res = max(res, sum);
        }
        return res;
    }
};