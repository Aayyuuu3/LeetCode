class Solution {
public:
    int bestTeamScore(vector<int>& scores, vector<int>& ages) {
        int n = scores.size();
        vector<pair<int, int>> team(n);
       
        for(int i = 0; i < n; i ++)
            team[i] = {ages[i], scores[i]};
            
        sort(team.begin(), team.end());
        
        vector<int> dp(n);
        int mxScore = 0;
        
        for(int i = 0; i < n; i ++){
            dp[i] = team[i].second;
            for(int j = 0; j < i; j ++){
                if(team[j].second <= team[i].second){
                    dp[i] = max(dp[i], dp[j] + team[i].second);
                }
            }
            mxScore = max(mxScore, dp[i]);
        }
        return mxScore;
    }
};