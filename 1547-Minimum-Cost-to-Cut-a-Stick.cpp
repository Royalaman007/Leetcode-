class Solution {
public:
    // int ans(vector<int>&cuts,int i,int j){
    //     if(i+2>j)return 0;
    //     int mini=INT_MAX;
    //     for(int n=i+1;n<j;n++){
    //         mini=min(mini,cuts[j]-cuts[i]+ans(cuts,i,n)+ans(cuts,n,j));
    //     }
    //     return mini;
    // }
    int minCost(int n, vector<int>& cuts) {
        sort(cuts.begin(),cuts.end());
        cuts.insert(cuts.begin(),0);cuts.push_back(n);
        vector<vector<int>>dp(cuts.size()+1,vector<int>(cuts.size()+1,0));
        for(int i=cuts.size();i>=0;i--){
            for(int j=i+2;j<cuts.size();j++){

                int mini=INT_MAX;
                for(int n=i+1;n<j;n++){
                    mini=min(mini,cuts[j]-cuts[i]+dp[i][n]+dp[n][j]);
                }
                dp[i][j]=mini;

            }
        }
        return dp[0][cuts.size()-1];
        // return ans(cuts,0,cuts.size()-1);
    }
};