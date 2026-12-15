class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        set<int>st;
        vector<int>vis(fruits.size(),0);
        int r=0;int l=0;int len=0;
        while(r<fruits.size()){
            if(vis[fruits[r]]==0){
                st.insert(fruits[r]);
            }
            vis[fruits[r]]++;
            if(st.size()<=2){
                len=max(len,r-l+1);
            }else{
                vis[fruits[l]]--;
                if(vis[fruits[l]]==0){
                    st.erase(fruits[l]);
                }
                l++;
            }
            r++;
        }
        return len;
    }
};