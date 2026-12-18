class Solution {
public:
    int characterReplacement(string s, int k) {
        int hash[26]={0,0};int ans=0;int l=0; int r=0;int maxf=0;
        while(r<s.size()){
            hash[s[r]-'A']++;
            maxf=max(maxf,hash[s[r]-'A']);

            if(r-l+1-maxf<=k)ans=max(ans,r-l+1);
            else{
                hash[s[l]-'A']--;
                l++;maxf=0;
                for(int i=0;i<26;i++)maxf=max(maxf,hash[i]);
            }
            r++;
        }
        return ans;
    }
};