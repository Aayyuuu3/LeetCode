class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        int m = nums1.size();
        int n = nums2.size();
        int med = (m + n) / 2;

        if(m > n){
            swap(nums1, nums2);
            swap(m, n);
        }
        
        int i = -1;
        int j = m - 1;

        while(i <= j){
            int frstIdx = i + (j - i) / 2;      // frstIdx + 1 elements of nums1
            int scndIdx = med - frstIdx - 2;         // med - (frstIdx + 1) elements of nums2

            int lft1 = (frstIdx >= 0)? nums1[frstIdx] : INT_MIN;
            int lft2 = (scndIdx >= 0)? nums2[scndIdx] : INT_MIN;
            int rght1 = (frstIdx + 1< m)? nums1[frstIdx + 1] : INT_MAX;
            int rght2 = (scndIdx + 1 < n)? nums2[scndIdx + 1] : INT_MAX;

            if(lft1 > rght2)
                j = frstIdx - 1;
            
            else if(lft2 > rght1)
                i = frstIdx + 1;
            
            else{
                int mx = max(lft1, lft2);
                int mn = min(rght1, rght2);
                
                if((m + n) % 2 == 0)
                    return double(mx + mn) / 2;
                else
                    return double(mn);
            }
        }
        return -1;
    }
};