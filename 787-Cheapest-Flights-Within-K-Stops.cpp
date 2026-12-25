class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
        vector<pair<int,int>>adj[n];
        for(int i=0;i<flights.size();i++){
            adj[flights[i][0]].push_back({flights[i][1],flights[i][2]});
        }
        vector<int>dis(n,1e9);
        dis[src]=0;
        queue<pair<int,pair<int,int>>>q;
        q.push({0,{src,0}});
        while(!q.empty()){
            auto it=q.front();
            q.pop();
            int stop=it.first;
            int node=it.second.first;
            int distance=it.second.second;
            if(stop>k)continue;
            for(auto i:adj[node]){
                int no=i.first;int wt=i.second;
                if(dis[no]>distance+wt){
                    dis[no]=distance+wt;
                    q.push({stop+1,{no,dis[no]}});
                }
            }


        }
        return dis[dst]==1e9?-1:dis[dst];
    }
};