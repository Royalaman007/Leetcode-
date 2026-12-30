class disjointset{
    vector<int>parent,size;
    public:
    disjointset(int n){
        parent.resize(n);
        size.resize(n,1);
        for(int i=0;i<n;i++){
            parent[i]=i;

        }
    }
    int findupar(int n){
        if(parent[n]==n)return n;

        return parent[n]=findupar(parent[n]);
    }
    void unionbysize(int u,int v){
        if(findupar(u)==findupar(v))return;
        u=findupar(u);v=findupar(v);
        if(size[v]>size[u]){
            parent[u]=v;
            size[v]+=size[u];

        }else{
            parent[v]=u;
            size[u]+=size[v];
        }
    }
};
class Solution {
public:
    vector<vector<string>> accountsMerge(vector<vector<string>>& accounts) {
        int n=accounts.size();
        disjointset ds(n);


        unordered_map<string,int>mp;
        for(int i=0;i<n;i++){
            for(int j=1;j<accounts[i].size();j++){
                if(mp.find(accounts[i][j])==mp.end()){
                    mp[accounts[i][j]]=i;
                }else{
                    ds.unionbysize(i,mp[accounts[i][j]]);
                }
            }
        }
        vector<string>st[n];
        for(auto it:mp){
            string name=it.first;
            int node=it.second;
            st[ds.findupar(node)].push_back(name);
        }
        vector<vector<string>>ans;
        for(int i=0;i<n;i++){
            if(st[i].size()==0)continue;
            vector<string>temp;
            temp.push_back(accounts[i][0]);
            sort(st[i].begin(),st[i].end());
            for(auto iter:st[i]){
                temp.push_back(iter);
            }
            ans.push_back(temp);
        }
        return ans;
    }
};