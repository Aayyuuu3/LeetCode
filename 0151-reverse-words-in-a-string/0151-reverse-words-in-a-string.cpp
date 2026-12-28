class Solution {
public:
    string reverseWords(string &s) {
        int i = 0;
        while(i < s.size() && s[i] == ' ') i ++;
        s.erase(0, i);

        int j = s.size() - 1;
        while(j >= 0 && s[j] == ' ') j --;
        s.resize(j + 1);

        i = 0;
        j = s.size() - 1;

        while(i < j){
            swap(s[i], s[j]);
            i ++;
            j --;
        }   

        i = 0;
        bool first = true;

        for(int j = 0; j < s.size(); j ++){
            if(s[j] != ' ' && j >= 1 && s[j - 1] == ' '){
                i = j;
                first = true;
            }

            if(j == s.size() - 1 || (s[j + 1] == ' ' && first)){
                int k = j;
                while(i < k){
                    swap(s[i], s[k]);
                    i ++;
                    k --;
                }
                first = false;
            }
        } 

        int w = 1;
        for(int i = 1; i < s.size(); i ++){
            if(s[i] == ' ' && s[i - 1] == ' ') continue;
            else s[w ++] = s[i];
        }
        s.resize(w);
        return s;
    }
};