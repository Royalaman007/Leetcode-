class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {

        queue<pair<int,pair<int,int>>>qq;
        vector<vector<int>>vis(grid.size(),vector<int>(grid[0].size(),0));
        // for(int i=0;i<grid.size();i++){
        //     for(int j=0;j<grid[0].size();j++){
        //     }
        // }
        
        int time=0;int total=0;int tt=0;
        for(int i=0;i<grid.size();i++){
            for(int j=0;j<grid[0].size();j++){
                if(grid[i][j]==1||grid[i][j]==2)total++;

                if(grid[i][j]==2 ){
                    vis[i][j]=1;tt++;
                    qq.push({0,{i,j}});
                }
            }
        }
        
        while(!qq.empty()){
            int a=qq.front().second.first;
            int b=qq.front().second.second;
            int c=qq.front().first;time=max(time,c);
            qq.pop();
            for(int x=-1;x<2;x++){
                for(int y=-1;y<2;y++){
                    if(x+a>=0&&y+b>=0&&x+a<grid.size()&&
                    y+b<grid[0].size()&&!(abs(x)==abs(y))
                    &&grid[x+a][y+b]==1&&vis[x+a][y+b]==0){
                        tt++;
                        vis[x+a][y+b]=1;
                        qq.push({c+1,{x+a,y+b}});

                    }
                }
            }
        }
        if(tt!=total)return -1;
        return time;
    }
};