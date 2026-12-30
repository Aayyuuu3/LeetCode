class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, int> mp;

        for(const auto &s: arr) 
            mp[s] ++;

        int cnt = 1;
        
        for(const auto &s: arr){
            if(mp[s] > 1) continue;
            if(cnt == k) return s;
            cnt ++;
        }
        return "";
    }
};