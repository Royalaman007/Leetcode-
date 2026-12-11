class Solution {
public:
    void solve(vector<vector<char>>& board) {
        int n=board.size();int m=board[0].size();
        queue<pair<int,int>>qq;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if((i==0||i==n-1||j==0||j==m-1)&&board[i][j]=='O' ){
                    board[i][j]='T';qq.push({i,j});
                }
            }
        }
        while(!qq.empty()){
            int a=qq.front().first;
            int b=qq.front().second;
            int row[4]={1,0,-1,0};
            int col[4]={0,1,0,-1};
            qq.pop();
            for(int i=0;i<4;i++){
                int nx=a+row[i];int ny=b+col[i];
                if(nx>=0&&ny>=0&&nx<n&&ny<m&&board[nx][ny]=='O'){
                    board[nx][ny]='T';
                    qq.push({nx,ny});

                }
            }
        }
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(board[i][j]=='O' ){
                    board[i][j]='X';
                }else if(board[i][j]=='T'){
                    board[i][j]='O';
                }
            }
        }

    }
};