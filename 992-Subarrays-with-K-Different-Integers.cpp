class Solution {
    private:
    int ans(vector<int>& nums, int k){
        if(k<0)return 0;
        int l=0,r=0;int count=0;set<int>st;vector<int>vis(nums.size()+1,0);
        while(r<nums.size()){
            if(vis[nums[r]]==0)st.insert(nums[r]);
            vis[nums[r]]++;
            if(st.size()<=k)count+=r-l+1;
            else{
                while(st.size()>k){
                    vis[nums[l]]--;
                    if(vis[nums[l]]==0)st.erase(nums[l]);
                    l++;
                }
                count+=r-l+1;
            }
            r++;
        }
        return count;
    }
public:
    int subarraysWithKDistinct(vector<int>& nums, int k) {
        int a=ans(nums,k);
        int b=ans(nums,k-1);
        return a-b;
    }
};