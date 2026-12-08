class Solution {
public:
    void dfs(vector<int>adj[],int node,vector<int>& vis){
        vis[node]=1;
        for(auto it:adj[node]){
            if(!vis[it]){
                dfs(adj,it,vis);
            }
        }
    }
    int findCircleNum(vector<vector<int>>& isc) {
        int n=isc.size();
        vector<int>adj[n+1];
        
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(isc[i][j]==1 && i!=j){
                    adj[i].push_back(j);

                }
            }
        }

        vector<int>vis(n+1,0);int count=0;
        for(int i=0;i<n;i++){
            if(!vis[i]){
                count++;
                dfs(adj,i,vis);
            }
        }
        return count;
    }
};