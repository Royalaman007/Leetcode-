class Solution {
public:
    int numEnclaves(vector<vector<int>>& grid) {
        int n=grid.size();int m=grid[0].size();
        queue<pair<int,int>>qq;
        for(int i =0;i<n;i++){
            if(grid[i][0]==1){
                grid[i][0]=2;qq.push({i,0});
            }
            if(grid[i][m-1]==1){
                grid[i][m-1]=2;qq.push({i,m-1});
            }
        }
        for(int j=0;j<m;j++){
            if(grid[0][j]==1){
                grid[0][j]=2;qq.push({0,j});
            }
            if(grid[n-1][j]==1){
                grid[n-1][j]=2;qq.push({n-1,j});
            }
        }
        while(!qq.empty()){
            int a=qq.front().first;
            int b=qq.front().second;
            qq.pop();
            int row[4]={1,0,-1,0};int col[4]={0,1,0,-1};
            for(int i =0;i<4;i++){
                int nx=a+row[i];int ny=b+col[i];
                if(nx>=0&&ny>=0&&nx<n&&ny<m&&grid[nx][ny]==1){
                    grid[nx][ny]=2;
                    qq.push({nx,ny});
                }
            }
        }
        int count=0;
        for(int i=1;i<n-1;i++){
            for(int j=1;j<m-1;j++){
                if(grid[i][j]==1)count++;
            }
        }
        return count;
    }
};