class Solution {
public:
    string strWithout3a3b(int a, int b) {
        string res;
        res.reserve(a + b);

        while(a > 0 || b > 0){
            int n = res.size();

            if(n >= 2 && res[n - 1] == res[n - 2]){
                if(res[n - 1] == 'a'){
                    res.push_back('b');
                    b --;
                }
                else{
                    res.push_back('a');
                    a --;
                }
            }
            else{
                if(a >= b){
                    res.push_back('a');
                    a --;
                }
                else{
                    res.push_back('b');
                    b --;
                }
            }
        }   
        return res;
    }
};