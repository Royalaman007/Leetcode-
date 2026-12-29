class disjoint{
    vector<int>size,parent;
    public:
    disjoint(int n){
        size.resize(n,1);
        parent.resize(n);
        for(int i=0;i<n;i++){
            parent[i]=i;
        }
    }
    int findupar(int u){
        if(parent[u]==u)return u;
        return parent[u]=findupar(parent[u]);
    }
    void unionbysize(int u,int v){
        int pu=findupar(u);
        int pv=findupar(v);
        if(size[pu]>size[pv]){
            parent[findupar(v)]=findupar(u);
            size[pu]+=size[pv];
        }else{
            parent[pu]=parent[pv];
            size[pv]+=size[pu];
        }
    }

};

class Solution {
public:
    int minCostConnectPoints(vector<vector<int>>& points) {
        int n=points.size();
        vector<pair<int,pair<int,int>>>edges;
        for(int i=0;i<n;i++){
            for(int j=i+1;j<n;j++){
                int xi=points[i][0];
                int yi=points[i][1];
                int xj=points[j][0];
                int yj=points[j][1];
                int dis=abs(xi-xj)+abs(yi-yj);
                edges.push_back({dis,{i,j}});
            }
        }
        sort(edges.begin(),edges.end());
        disjoint ds(n);
        int ans=0;
        for(int i=0;i<edges.size();i++){

            if(ds.findupar(edges[i].second.first)!=ds.findupar(edges[i].second.second)){
                ds.unionbysize(edges[i].second.first,edges[i].second.second);
                ans+=edges[i].first;
            }
                    
        }
        return ans;
    }
};