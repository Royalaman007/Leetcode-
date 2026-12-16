class Solution {
public:
    bool canFinish(int num, vector<vector<int>>& pre) {
        vector<int>adj[num];
        for(auto it:pre){
            adj[it[0]].push_back(it[1]);
        }

        vector<int>nd(num,0);
        for(int i=0;i<num;i++){
            for(auto it: adj[i]){
                nd[it]++;
            }
        }
        queue<int>qq;
        for(int i=0;i<num;i++){
            if(nd[i]==0)qq.push(i);
        }

        vector<int>vec;
        while(!qq.empty()){
            int node=qq.front();
            qq.pop();
            vec.push_back(node);
            for(auto it:adj[node]){
                nd[it]--;
                if(nd[it]==0)qq.push(it);
            }
        }

        return vec.size()==num;
        
    }
};