class Solution {
public:
    int monotoneIncreasingDigits(int n) {
        string num = to_string(n);
        int mark = num.size();
        for(int i = num.size() - 1; i > 0; i --){
            if(num[i - 1] > num[i]){
                num[i - 1] -= 1;
                mark = i;
            }
        }
        while(mark < num.size()){
            num[mark] = '9';
            mark += 1; 
        }
        return stoi(num);
    }
};