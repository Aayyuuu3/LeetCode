class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {
        vector<int> lis;
        for(int num: nums){
            if(lis.empty() || lis.back() < num)
                lis.push_back(num);
            else{
                auto it = lower_bound(lis.begin(), lis.end(), num);   // returns pointer
                *it = num;
            }
        }
        return lis.size();
    }
};