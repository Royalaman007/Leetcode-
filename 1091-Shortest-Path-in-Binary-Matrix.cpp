class Solution {
public:
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        int n=grid.size();int m=grid[0].size();
        if(grid[0][0] == 1 || grid[n-1][m-1] == 1)
    return -1;
        if (grid.size()==1 &&grid[0][0] == 0)return 1;
        vector<vector<int>>box(n,vector<int>(m,1e9));
        queue<pair<int,pair<int,int>>>q;
        q.push({1,{0,0}});

        while(!q.empty()){
            int distance=q.front().first;
            auto [u,v]=q.front().second;
            q.pop();
            for(int i=-1;i<2;i++){
                for(int j=-1;j<2;j++){
                    if(i==0&&j==0)continue;
                    int row=u+i;
                    int col=v+j;
                    if(row==n-1&& col==m-1)return distance+1;
                    if(row>=0&&col>=0&& row<n&&col<m &&distance+1<box[row][col] &&grid[row][col]==0){
                        box[row][col]=1+distance;
                        q.push({box[row][col],{row,col}});
                    }
                }
            }
        }
        return box[n-1][m-1]==1e9? -1:box[n-1][m-1];
    }
};