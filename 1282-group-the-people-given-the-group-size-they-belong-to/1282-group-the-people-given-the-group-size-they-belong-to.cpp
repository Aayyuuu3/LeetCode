class Solution {
public:
    vector<vector<int>> groupThePeople(vector<int>& groupSizes) {
        int n = groupSizes.size();
        vector<pair<int, int>> grp(n);
        
        for(int i = 0; i < n; i ++)
            grp[i] = {groupSizes[i], i};
        
        sort(grp.begin(), grp.end());
        vector<vector<int>> res;
        
        for(int i = 0; i < n; i ++){
            if(!res.empty() && res.back().size() != grp[i - 1].first)
                res.back().push_back(grp[i].second);
            else res.push_back({grp[i].second}); 
        }
        return res;
    }
};