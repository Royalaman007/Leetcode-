class Solution {
public:
    int maxScore(vector<int>& ca, int k) {
        int lsum=0;
        for(int i=k-1;i>=0;i--){
            lsum+=ca[i];
        }
        int maxi=lsum;
        int right=ca.size()-1;
        for(int i=k-1;i>=0;i--){
            lsum+=ca[right--]-ca[i];
            maxi=max(maxi,lsum);
        }
        return maxi;

        

    }
};