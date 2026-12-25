class Solution {
public:
    int minOperations(vector<int>& nums1, vector<int>& nums2) {
        int arr1[7] = {0};
        int arr2[7] = {0};

        int sum1 = 0, sum2 = 0;

        for(const int &num: nums1){
            sum1 += num;
            arr1[num] += 1;
        }

        for(const int &num: nums2){
            sum2 += num;
            arr2[num] += 1;
        }

        if(sum1 == sum2) return 0;

        if(sum1 > sum2){        
            swap(sum1, sum2);
            swap(arr1, arr2);
        }

        int diff = sum2 - sum1;
        int moves = 0;

        for(int g = 5; g >= 1 && diff > 0; g --){
            int cnt = arr1[6 - g] + arr2[1 + g];
            
            if(cnt == 0) continue;

            int req = (diff + g - 1) / g;      // ceil(diff / g)
            int take = min(req, cnt);

            diff -= take * g;
            moves += take;
        }
        return (diff <= 0)? moves : -1;
    }
};