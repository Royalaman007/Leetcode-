class Solution {
public:
    int islandPerimeter(vector<vector<int>>& grid) {
        int peri=0;
        for(int i=0;i<grid.size();i++){
            for(int j=0;j<grid[0].size();j++){
                if(grid[i][j]==1){
                    int row[4]={0,-1,0,1};
                    int col[4]={-1,0,1,0};
                    for(int k=0;k<4;k++){
                        int nrow=row[k]+i;
                        int ncol=col[k]+j;
                        if(nrow>=0&&ncol>=0&&nrow<grid.size()&&ncol<grid[0].size()&&grid[nrow][ncol]==0){
                            peri++;
                        }else if(!(nrow>=0&&ncol>=0&&nrow<grid.size()&&ncol<grid[0].size()))peri++;
                    }
                }
            }
        }
        return peri;
    }
};