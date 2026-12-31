class Solution {
public:
    int findJudge(int n, vector<vector<int>>& trust) {
        vector<int>havetruston(n+1,0);
        vector<int>havetrustby(n+1,0);
        for(auto it:trust){
            havetrustby[it[0]]++;
            havetruston[it[1]]++;
        }
        for(int i=1;i<n+1;i++){
            if(havetruston[i]==n-1&& havetrustby[i]==0)return i;
        }
        return -1;
    }
};