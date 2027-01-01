class Solution {
    // int ans(int i,int n,vector<int>&dp){
    //     if(i==n)return 1;
    //     if(i==n+1)return 0;
    //     if(dp[i]!=-1)return dp[i];
    //     int l=ans(i+1,n,dp);
    //     int r=ans(i+2,n,dp);
    //     return dp[i]=l+r;

    // }
public:
    int climbStairs(int n) {
        vector<int>dp(n+2,0);
        dp[n]=1;
        for(int i=n-1;i>=0;i--){
            int l=dp[i+1];
            int r=dp[i+2];
            dp[i]=l+r;
        }
        return dp[0];
    }
};