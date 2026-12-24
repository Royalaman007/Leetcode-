class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        vector<pair<int,int>>adj[n+1];
        for(int i=0;i<times.size();i++){
            int to=times[i][0];
            int fro=times[i][1];
            int wt=times[i][2];
            adj[to].push_back({fro,wt});
        }
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>pq;

        vector<int>dis(n+1,1e9);

        dis[k]=0;pq.push({0,k});
        while(!pq.empty()){
            int node=pq.top().second;
            int distance=pq.top().first;
            pq.pop();
            if(distance>dis[node])continue;
            for(auto it:adj[node]){
                int wt=it.second;
                int no=it.first;
                if(distance+wt<dis[no]){
                    dis[no]=distance+wt;
                    pq.push({dis[no],no});
                }
            }
        }
        int maxi=0;
        for(int i=1;i<dis.size();i++){
            maxi=max(maxi,dis[i]);
        }
        return maxi==1e9? -1:maxi;
    }
};