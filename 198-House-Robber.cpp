class Solution {
    // int ans(vector<int>&nums,int n,vector<int>&dp){
    //     if(n>=nums.size())return 0;
    //     if(dp[n]!=-1)return dp[n];
    //     int nottake=ans(nums,n+1,dp);
    //     int take=ans(nums,n+2,dp)+nums[n];
    //     return dp[n]=max(take,nottake);
    // }
public:
    int rob(vector<int>& nums) {
        // vector<int>dp(nums.size()+2,0);
        int forw1=0;int forw2=0;int curr=0;
        for(int n=nums.size()-1;n>=0;n--){
            int nottake=forw1;
            int take=forw2+nums[n];
            curr=max(take,nottake);
            forw2=forw1;forw1=curr;
        }
        return forw1;
    }
};