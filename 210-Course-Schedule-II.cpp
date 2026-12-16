class Solution {
public:
    vector<int> findOrder(int num, vector<vector<int>>& pre) {
        vector<int>adj[num];
        for(auto it:pre){
            adj[it[1]].push_back(it[0]);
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

        if(vec.size()!=num)vec.clear();
        return vec;
        
    }
};