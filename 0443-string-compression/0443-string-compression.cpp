class Solution {
public:
    int compress(vector<char>& chars) {
        int w = 0;
        char prev = '\0';
        int cnt = 0;

        for(int i = 0; i < chars.size(); i ++){
            if(prev == '\0')
                prev = chars[i];

            if(chars[i] == prev) 
                cnt ++;

            else{
                chars[w ++] = prev;
                
                if(cnt > 1){
                    int start = w;
                    while(cnt > 0){
                        int digit = cnt % 10;
                        cnt /= 10;
                        chars[w ++] = digit + '0';
                    }

                    int end = w - 1;

                    while(start < end){
                        swap(chars[start], chars[end]);
                        start ++;
                        end --;
                    }

                }
                prev = '\0';
                cnt = 0;
                i --;
            }
        }

        if(cnt != 0){
            chars[w ++] = prev;
                
            if(cnt > 1){
                int start = w;
                while(cnt > 0){
                    int digit = cnt % 10;
                    cnt /= 10;
                    chars[w ++] = digit + '0';
                }

                int end = w - 1;

                while(start < end){
                    swap(chars[start], chars[end]);
                    start ++;
                    end --;
                }
            }
        }
        return w;
    }
};