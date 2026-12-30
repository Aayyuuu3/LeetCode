class Solution {
public:
    int minimumLength(string s) {
        int n = s.size();
        int i = 0;
        int j = n - 1;

        while(i < j){
            if(s[i] != s[j]) break;
            
            char c = s[i];

            while(i < n && s[i] == c) i ++;
            while(j >= 0 && s[j] == c) j --;
        }
        return max(0, j - i + 1);
    }
};