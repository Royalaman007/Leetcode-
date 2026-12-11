class Solution {
public:
    vector<vector<int>> updateMatrix(vector<vector<int>>& mat) {
        int n=mat.size();int m=mat[0].size();
        queue<pair<pair<int,int>,int>>qq;
        vector<vector<int>>ans(n,vector<int>(m,0));
        vector<vector<int>>vis(n,vector<int>(m,0));
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(mat[i][j]==0){
                    vis[i][j]=1;qq.push({{i,j},0});
                }
            }
        }
        while(!qq.empty()){
            int a=qq.front().first.first;
            int b=qq.front().first.second;
            int time=qq.front().second;
            qq.pop();
            ans[a][b]=time;
            for(int x=-1;x<2;x++){
                for(int y=-1;y<2;y++){
                    int i=x+a;int j=y+b;
                    if(i>=0&&j>=0&&i<n&&j<m &&!(abs(y)==abs(x))&&!vis[i][j]){
                        vis[i][j]=1;
                        qq.push({{i,j},time+1});
                    }
                }
            }
        }
        return ans;
    }
};