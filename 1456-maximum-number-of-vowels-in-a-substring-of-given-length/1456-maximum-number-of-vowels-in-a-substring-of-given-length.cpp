class Solution {
public:
    int maxVowels(string s, int k) {
        int i = 0;
        int j = 0;

        int freq = 0;
        int mx = 0;
        int n = s.size();
        
        while(j < n){
            if(s[j] == 'a' || s[j] == 'e' || s[j] == 'i' || s[j] == 'o' || s[j] == 'u')
                freq += 1;
        
            if(j - i + 1 == k){
                mx = max(mx, freq);
                if(s[i] == 'a' || s[i] == 'e' || s[i] == 'i' || s[i] == 'o' || s[i] == 'u')
                    freq -= 1;
                i ++;
            }
        
            j += 1;
        }
        return mx;
    }
};