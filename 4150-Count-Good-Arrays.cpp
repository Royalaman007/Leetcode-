class Solution {
public:
const int mod=1e9+7;
    // int ans(vector<int>&nums,int n,int last,vector<vector<int>>&dp){
    //     if(n==nums.size())return 1;
    //     if(dp[n][last]!=-1)return dp[n][last];
    //     long long a=0;
    //     for(int i=last-1;i<last+2;i++){
    //         if(i>=1&&i<=nums[n])a=(a+ans(nums,n+1,i,dp))%mod;
    //     }
    //     return dp[n][last]=a;
    // }
    int countGoodArrays(vector<int>& nums) {
        int ansi=0;int maxi=0;
        for(int i=0;i<nums.size();i++)maxi=max(maxi,nums[i]);
        // vector<vector<int>>dp(nums.size()+1,vector<int>(maxi+1,0));
        vector<int>curr(maxi+1,0),forw(maxi+1,0);
        for(int i=1;i<=maxi;i++)forw[i]=1;
        for(int n=nums.size()-1;n>=1;n--){
            for(int last=1;last<=maxi;last++){
                long long a=0;
                for(int i=last-1;i<last+2;i++){
                    if(i>=1&&i<=nums[n]) a=(a+forw[i])%mod;
                }
                curr[last]=a;
            }
            forw=curr;
        }
        for(int i=1;i<=nums[0];i++){
            ansi=(ansi+forw[i])%mod;
        }
        return ansi;
    }
};