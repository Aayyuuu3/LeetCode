class Solution {
public:
    vector<string> wordSubsets(vector<string>& words1, vector<string>& words2) {
        int arr[26] = {0};

        for(const auto &s: words2){
            int arr2[26] = {0};
            for(const auto &c: s){
                arr2[c - 'a'] ++;

                if(arr2[c - 'a'] > arr[c - 'a'])
                    arr[c - 'a'] = arr2[c - 'a'];
            }
        }

        vector<string> res;
        res.reserve(words1.size());

        for(const auto &s: words1){
            int arr2[26] = {0};

            for(const auto &c: s)
                arr2[c - 'a'] ++;

            bool check = true;
            for(int i = 0; i < 26; i ++){
                if(arr[i] > arr2[i]){
                    check = false;
                    break;
                }
            }
            if(check) res.push_back(s);
        }
        return res;
    }
};