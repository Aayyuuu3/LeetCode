class Solution {
public:
    int minDeletions(string s) {
        vector<int> freq(26, 0);

        for(char c: s)
            freq[c - 'a'] += 1;

        sort(freq.begin(), freq.end());
        set<int> st;
        int cnt = 0;
        
        for(int f: freq){
            if(f == 0) continue;
        
            while(st.find(f) != st.end()){
                f -= 1;
                cnt += 1;
                if(f == 0) break;
            }
        
            if(f != 0) st.insert(f);
        }
        return cnt;
    }
};