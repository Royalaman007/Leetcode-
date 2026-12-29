class disjoint {
    vector<int> size, parent;
    

public:
    disjoint(int n) {
        size.resize(n, 1);
        parent.resize(n);

        for (int i = 0; i < n; i++) {
            parent[i] = i;
        }
    }

    int findupar(int u) {
        if (parent[u] == u) return u;
        return parent[u] = findupar(parent[u]);
    }

    void unionbysize(int u, int v) {
        u = findupar(u);
        v = findupar(v);

        if (u == v) return;

        if (size[u] > size[v]) {
            parent[v] = u;
            size[u] += size[v];
        }
        else {
            parent[u] = v;
            size[v] += size[u];
        }
    }

};

class Solution {
public:
    int findCircleNum(vector<vector<int>>& isc) {
        disjoint ds(isc.size());int ans=0;
        for(int i=0;i<isc.size();i++){
            for(int j=0;j<isc.size();j++){
                if(i!=j&& isc[i][j]==1&& ds.findupar(i)!=ds.findupar(j)){
                    ds.unionbysize(i,j);
                }
            }
        }
        for(int i=0;i<isc.size();i++){
            if(i==ds.findupar(i))ans++;
        }
        return ans;
    }
};