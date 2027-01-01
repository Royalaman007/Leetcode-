class Solution {
public:
    // int ans(vector<int>& coins, int n,int i,int sum,vector<vector<int>>&dp){
    //     if(sum==n)return 0;
    //     if(i==coins.size()||sum>n)return 1e9;

    //     if(dp[i][sum]!=-1)return dp[i][sum];
    //     int nottake=ans(coins, n,i+1,sum,dp);
    //     int take=1e9;

    //     if(!(coins[i]+sum>n)) take= ans(coins,n,i,sum+coins[i],dp)+1;
    //     return dp[i][sum]=min(take,nottake);
        
    // }
    int coinChange(vector<int>& coins, int n) {
        // vector<vector<int>>dp(coins.size()+1,vector<int>(n+1,0));
        
        vector<int>curr(n+1,1e9);
        curr[n]=0;
        

        for(int i=coins.size()-1;i>=0;i--){
            for(int sum=n;sum>=0;sum--){
                // int nottake=curr[sum];
                int take=1e9;

                if(coins[i]<=n&&!(coins[i]+sum>n)) take= curr[sum+coins[i]]+1;
                curr[sum]=min(take,curr[sum]);
            }
        }
        
        return curr[0]>=1e9?-1:curr[0];
        
    }
};