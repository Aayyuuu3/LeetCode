class Solution {
public:
    string frequencySort(string s) {
        vector<pair<int, char>> freq(123);
        
        for(const char &c: s){
            freq[c].first ++;
            freq[c].second = c; 
        }

        sort(freq.begin(), freq.end());

        string res;
        res.reserve(s.size());

        for(int i = 122; i >= 0; i --){
            if(freq[i].first == 0) break;
            res.append(freq[i].first, freq[i].second);
        } 
        return res;
    }
};