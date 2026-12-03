class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> q;
        q.push({0, k});
        
        vector<int> time(n + 1, INT_MAX);
        time[k] = 0;
        
        vector<vector<pair<int,int>>> adj(n + 1);
        for(auto t: times)
            adj[t[0]].push_back({t[1], t[2]});
        
        while(!q.empty()){
            int t = q.top().first;
            int node = q.top().second;
            q.pop();

            if(t > time[node]) continue;

            for(auto v: adj[node]){
                int nt = v.second + t;
                if(nt < time[v.first]){
                    time[v.first] = nt;
                    q.push({nt, v.first});
                }
            }
        }

        int mnTime = 0;
        time[0] = 0;
        for(int t: time){
            if(t == INT_MAX) return -1;
            mnTime = max(mnTime, t);
        }
        return mnTime;
    }
};