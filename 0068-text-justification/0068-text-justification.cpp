class Solution {
public:
    vector<string> fullJustify(vector<string>& words, int maxWidth) {
        int n = words.size();
        vector<string> res;
        res.reserve(n);

        int i = 0;
        while(i < n){
            int j = i;
            int len = 0;
            int wordCnt = 0;

            while(j < n){
                int tempLen = len + words[j].size();
                if(tempLen > maxWidth) break;

                len += words[j].size() + 1;
                wordCnt += 1;
                j ++;
            }
            len -= wordCnt;

            string s;
            s.reserve(maxWidth);

            if(j == n || wordCnt == 1){
                while(i < j){
                    s += words[i];
                    s.push_back(' ');
                    i ++;
                }
                s.pop_back();
                s.append(maxWidth - s.size(), ' ');
                res.push_back(move(s));
                continue;
            }

            int spaces = maxWidth - len; 
            int gaps = wordCnt - 1;
            int even = spaces / gaps;
            int extra = spaces % gaps;

            while(i < j){   
                s += words[i];
                if(i != j - 1){
                    s.append(even, ' ');
                    if(extra != 0){
                        s.push_back(' ');
                        extra --;
                    }
                }
                i ++;
            }
            res.push_back(move(s));
        }
        return res;
    }
};