class Solution {
public:
    bool checkPossibility(vector<int>& nums) {
        int cnt = 0;
        int x = -1;
        int n = nums.size();
        for(int i = 1; i < n; i ++){
            if(nums[i] < nums[i - 1]){
                cnt += 1;
                x = i;
                if(cnt > 1) return false;
            }    
        }
        if(cnt == 0 || x == 1 || x == n - 1) return true;
        if(nums[x - 1] <= nums[x + 1] || nums[x - 2] <= nums[x]) return true;
        return false;
    }
};