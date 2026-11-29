class Solution {
private:
    int mxGain(string& s, char fst, char scnd, int g){
        int gain = 0;
        string st;
        
        for(char c: s){
            if(c == scnd && !st.empty() && st.back() == fst){
                st.pop_back();
                gain += g;
            }
            else st += c;
        }
        s = st;
        return gain;
    }
public:
    int maximumGain(string s, int x, int y) {
        if(x >= y)
            return mxGain(s, 'a', 'b', x) + mxGain(s, 'b', 'a', y);
        return mxGain(s, 'b', 'a', y) + mxGain(s, 'a', 'b', x);
    }
};