class Solution {
public:
    // int ans(vector<int>& stones,int n,int sum,vector<vector<int>>&dp){
    //     if(sum<0 )return abs(sum);
    //     if(n==stones.size())return sum;
    //     if(dp[n][sum]!=-1)return dp[n][sum];

    //     return dp[n][sum]=min(ans(stones,n+1,sum,dp),ans(stones,n+1,sum-stones[n],dp));
    // }

    int lastStoneWeightII(vector<int>& stones) {
        int total=0;
        for(int i=0;i<stones.size();i++)total+=stones[i];
        int target=total/2;

        // vector<vector<int>>dp(stones.size()+1,vector<int>(target+1,0));

        // for(int sum = 0; sum <= target; sum++)dp[stones.size()][sum] = sum;
        vector<int>forw(target+1,0);
        for(int sum = 0; sum <= target; sum++)forw[sum]=sum;

        for(int n=stones.size()-1;n>=0;n--){
            for(int sum=target;sum>=stones[n];sum--){
               
                forw[sum]=min(forw[sum],forw[sum-stones[n]]);
                
            }
        }
        return total-2*(target-forw[target]);
    }
};