class Solution {
public:
    bool dfs(vector<vector<int>>& graph,vector<int>&vis,vector<int>&path,int node){
        vis[node]=1;path[node]=1;
        for(auto it:graph[node]){
            if(!vis[it]){
                if(dfs(graph,vis,path,it)==false)return false;
            }else if(path[it]){
                return false;
            }
        }
        path[node]=0;
        return true;
    }
    vector<int> eventualSafeNodes(vector<vector<int>>& graph) {
        vector<int>vis(graph.size(),0);
        vector<int>path(graph.size(),0);

        for(int i=0;i<graph.size();i++){
            dfs(graph,vis,path,i);
        }
        vector<int>ans;
        for(int i=0;i<graph.size();i++){
            if(!path[i])ans.push_back(i);
        }
        return ans;
    }
};