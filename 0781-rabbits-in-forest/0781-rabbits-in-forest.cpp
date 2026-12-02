class Solution {
public:
    int numRabbits(vector<int>& answers) {
        vector<int> rabbits(1001, 0);
        int res = 0;
        for(int ans: answers){
            rabbits[ans] += 1;
            if(ans == 0) res += 1;
        }
        for(int i = 1; i < 1001; i ++){
            if(rabbits[i] == 0) continue;
            
            if(rabbits[i] > i + 1){
                int group = rabbits[i] / (i + 1);
                int leftOver = (rabbits[i] % (i + 1) == 0)? 0:1;
                res += (group + leftOver) * (i + 1);
            }
            
            else res += i + 1;
        }
        return res;
    }
};