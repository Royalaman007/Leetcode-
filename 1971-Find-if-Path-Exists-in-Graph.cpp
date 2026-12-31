class Solution {
public:
    bool dfs(int node,vector<int>&vis,vector<int>adj[],int des){
        if(node==des)return true;
        vis[node]=1;
        for(auto it:adj[node]){
            
            if(!vis[it]){
                if(dfs(it,vis,adj,des))return true;
            }
        }
        return false;
    }
    bool validPath(int n, vector<vector<int>>& edges, int source, int des) {
        vector<int>adj[n];
        if (source ==des)return true;
        for(auto it:edges){
            adj[it[0]].push_back(it[1]);
            adj[it[1]].push_back(it[0]);
        }
        vector<int>vis(n+1,0);
        return dfs(source,vis,adj,des);
         
    }
};