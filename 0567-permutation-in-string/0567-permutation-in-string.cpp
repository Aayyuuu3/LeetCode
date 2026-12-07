class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int n1 = s1.size(), n2 = s2.size();
        if(n1 > n2) return false;

        int freq[26] = {0}, nonZero = 0;
        
        for(char c: s1){
            if(freq[c - 'a'] == 0) nonZero += 1;
            freq[c - 'a'] += 1;
        }
        
        int l = 0;  
        for(int r = 0; r < n2; r ++){
            if(freq[s2[r] - 'a'] == 0) nonZero += 1;
            freq[s2[r] - 'a'] -= 1;
            
            if(freq[s2[r] - 'a'] == 0)
                nonZero -= 1;
            
            if(r - l + 1 == n1){
                if(nonZero == 0) return true;
                
                else{
                    if(freq[s2[l] - 'a'] == 0) nonZero += 1;
                    freq[s2[l] - 'a'] += 1;
                    
                    if(freq[s2[l] - 'a'] == 0) nonZero -= 1;
                    l += 1;
                }
            }
        }
        return false;
    }
};