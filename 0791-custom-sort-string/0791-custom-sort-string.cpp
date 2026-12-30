class Solution {
public:
    string customSortString(string order, string s) {
        int arr[26] = {0};

        for(const char &c: s)
            arr[c - 'a'] ++;

        string res;
        res.reserve(s.size());

        for(int i = 0; i < order.size(); i ++){
            char c = order[i];
            res.append(arr[c - 'a'], c);
            arr[c - 'a'] = 0;            
        }

        for(int i = 0; i < 26; i ++){
            if(arr[i] != 0)
                res.append(arr[i], i + 'a');
        }
        return res;
    }
};