void getLcp(const string &s, string &lcp){
    int i = 0;

    for(const auto &c: s){
        if(i < lcp.size() && lcp[i] == c) i ++;
        else break;
    }

    lcp.resize(i); // cuts off everything from index i onwards
}

class Solution {
public:
    string longestCommonPrefix(vector<string>& str) {
        string lcp = str[0];

        for(int i = 1; i < str.size(); i ++){
            getLcp(str[i], lcp);
            if(lcp.empty()) return "";
        }
        
        return lcp;
    }
};