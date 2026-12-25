class Solution {
public:
    int countPaths(int n, vector<vector<int>>& roads) {
        int mod=(1e9+7);
        vector<pair<int,int>>adj[n];
        for(int i=0;i<roads.size();i++){
            adj[roads[i][0]].push_back({roads[i][2],roads[i][1]});
            adj[roads[i][1]].push_back({roads[i][2],roads[i][0]});

        }
        priority_queue<pair<long long,int>,vector<pair<long long,int>>,greater<pair<long long,int>>>q;

        vector<long long>count(n,0);
        vector<long long>time(n,1e18);
        time[0]=0;
        count[0]=1;

        q.push({0,0});//time,node

        while(!q.empty()){
            int node=q.top().second;
            long long distance=q.top().first;
            q.pop();
            if(distance>time[node]) continue;
            for(auto it:adj[node]){
                int no=it.second;
                int wt=it.first;
                long long val=(distance+wt);
                
                if(val<time[no]){
                   
                    time[no]=val;

                    q.push({time[no],no});
                     count[no]=count[node];
                }
                else if (val==time[no])count[no]=(count[no]+count[node])%mod;
            }
        }
        
        return count[n-1]%mod;
    }
};