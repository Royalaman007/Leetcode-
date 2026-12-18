class Solution {
public:
    int ans(vector<int>& nums, int goal){
        if(goal<0)return 0;
        int l=0;int r=0;int sum=0;int count=0;
        while(r<nums.size()){
            sum+=nums[r];
            if(sum<=goal)count+=r-l+1;
            else{
                while(sum>goal){
                    sum-=nums[l];l++;
                }
                count+=r-l+1;
                
            }
            r++;
        }
        return count;
    }
    int numSubarraysWithSum(vector<int>& nums, int goal) {
       int a=ans(nums,goal);
       int b=ans(nums,goal-1);
       return a-b;
    }
};