class Solution {
public:
    bool isMatch(string s, string p) {
        int m = s.size();
        int n = p.size();
        vector<bool> prev(n + 1, false);
        vector<bool> curr(n + 1, false);
        prev[0] = true;
        for(int i = 2; i <= n; i ++){
            if(p[i - 1] == '*')
                prev[i] = prev[i - 2];
        }
        for(int i = 1; i <= m; i ++){
            curr[0] = false;
            for(int j = 1; j <= n; j ++){
                if(s[i - 1] == p[j - 1] || p[j - 1] == '.')
                    curr[j] = prev[j - 1];
                else if(p[j - 1] == '*'){     // for j = 1, i.e p[0] != '* 
                    curr[j] = curr[j - 2];
                    if(!curr[j] && (s[i - 1] == p[j - 2] || p[j - 2] == '.'))
                        curr[j] = prev[j];
                }
                else curr[j] = false;
            }
            swap(prev, curr);
        }
        return prev[n];
    }
};