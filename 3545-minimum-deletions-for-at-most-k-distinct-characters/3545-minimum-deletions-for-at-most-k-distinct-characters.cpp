class Solution {
public:
    int minDeletion(string s, int k) {
        array<int, 26> freq{};
        
        int distinct = 0;
        
        for(const char &c: s){
            int idx = c - 'a';

            if(!freq[idx]) distinct += 1;
            freq[idx] += 1;

        }

        if(distinct <= k) return 0;

        sort(freq.begin(), freq.end());
        int req = distinct - k;

        int ans = 0;
        int cnt = 0;
        
        for(const auto &f: freq){
            if(f == 0) continue;
            
            cnt += 1;
            ans += f;

            if(cnt == req) break;
        }
        return ans;
    }
};