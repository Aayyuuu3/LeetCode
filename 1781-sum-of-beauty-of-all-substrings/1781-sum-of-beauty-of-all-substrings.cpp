class Solution {
public:
    int beautySum(string s) {
        int beauty = 0;
        int n = s.size();
        
        for(int i = 0; i < n; i ++){
            int freq[26] = {0};
            vector<int> cnt(n + 1, 0);

            int mx = INT_MIN;
            int mn = INT_MAX;

            for(int j = i; j < n; j ++){
                int idx = s[j] - 'a';
                int f = ++ freq[idx];

                cnt[f] += 1;
                cnt[f - 1] -= 1;

                mx = max(mx, f);
                mn = min(mn, f);
                
                if(cnt[mn] == 0) mn += 1;
                beauty += mx - mn;
            }
        }
        return beauty;
    }
};