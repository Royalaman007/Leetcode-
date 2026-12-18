class Solution {
public:
    int ans(vector<int>& nums, int k){
        if(k<0)return 0;
        int count=0;int r=0;int l=0;int sum=0;
        while(r<nums.size()){
            sum+=nums[r];
            if(sum<=k)count+=r-l+1;
            else{
                while(sum>k){
                    sum-=nums[l];l++;
                }
                count+=r-l+1;
            }
            r++;
        }
        return count;
    }
    int numberOfSubarrays(vector<int>& nums, int k) {
        for(int i=0;i<nums.size();i++){
            if(nums[i]%2==0)nums[i]=0;
            else nums[i]=1;
        }
        int a=ans(nums,k);
        int b=ans(nums,k-1);
        return a-b;
    }
};