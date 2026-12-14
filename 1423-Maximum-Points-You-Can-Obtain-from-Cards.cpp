class Solution {
public:
    int maxScore(vector<int>& ca, int k) {
        int lsum=0;int rsum=0;
        for(int i=k-1;i>=0;i--){
            lsum+=ca[i];
        }
        int maxi=rsum+lsum;
        int right=ca.size()-1;
        for(int i=k-1;i>=0;i--){
            lsum-=ca[i];
            rsum+=ca[right--];
            maxi=max(maxi,rsum+lsum);
        }
        return maxi;

        

    }
};