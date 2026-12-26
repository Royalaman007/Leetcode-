class Solution {
public:
    int findTheCity(int n, vector<vector<int>>& edges, int k) {
        vector<pair<int,int>>adj[n];
        for(int i=0;i<edges.size();i++){
            adj[edges[i][0]].push_back({edges[i][1],edges[i][2]});
            adj[edges[i][1]].push_back({edges[i][0],edges[i][2]});
        }
        int mini=1e9;int ans=-1;
        // vector<int>
        for(int src=0;src<n;src++){
            vector<int>dis(n,1e9);
            priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>qq;//dis node
            dis[src]=0;
            qq.push({0,src});

            while(!qq.empty()){
                auto [wt,node]=qq.top();
                qq.pop();
                if(wt>dis[node])continue;
                for(auto it:adj[node]){
                    auto [no , distance]= it;
                    if(dis[no]>distance+wt){
                        dis[no]=distance+wt;
                        qq.push({dis[no],no});
                    }
                }
            }
            int cnt=0;
            for(int i=0;i<dis.size();i++){
                if(dis[i]<=k&& i!=src)cnt++;
            }
            if(mini>=cnt){
                mini=cnt;
                ans=src;
            }
        }
        return ans;
    }
};