class disjoint{
    vector<int>size,parent;
    public:
    disjoint(int n){
        size.resize(n,1);
        // parent.resize(n);
        for(int i=0;i<n;i++){
            parent.push_back(i);
        }
    }
    int findupar(int u){
        if(parent[u]==u)return u;
        return parent[u]=findupar(parent[u]);
    }
    void unionbysize(int u,int v){
        u=findupar(u);v=findupar(v);
        if(u==v)return;
        if(size[u]>size[v]){
            parent[v]=u;
            size[u]+=size[v];
        }else{
            parent[u]=v;
            size[v]+=size[u];
        }
    }
    int countp(){
        int count=0;
        for(int i=0;i<parent.size();i++){
            if(findupar(i)==i)count++;
        }
        return count;
    }

};
class Solution {
public:
    int makeConnected(int n, vector<vector<int>>& con) {
        
        disjoint ds(n);int extra=0;
        for(int i=0;i<con.size();i++){
            int u=con[i][0];
            int v=con[i][1];
            if(ds.findupar(u)!=ds.findupar(v)){
                ds.unionbysize(u,v);
            }else extra++;
        }
        int need=ds.countp()-1;
        if(extra>=need)return need;
        return -1;
    }
};