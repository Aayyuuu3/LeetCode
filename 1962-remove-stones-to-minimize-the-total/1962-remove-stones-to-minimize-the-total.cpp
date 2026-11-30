class Solution {
public:
    int minStoneSum(vector<int>& piles, int k) {
        priority_queue<int> q(piles.begin(), piles.end());
        
        while(k --){
            int stones = q.top();
            q.pop();
            stones -= floor(stones / 2);
            q.push(stones);
        }
        
        int sum = 0;
        while(!q.empty()){
            sum += q.top();
            q.pop();
        }
        return sum;
    }
};