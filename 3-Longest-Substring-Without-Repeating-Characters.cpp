class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int l=0;int r=0;int len=0;vector<int>hash(255,-1);
        while(r<s.size()){
            if(hash[s[r]]!=-1){
                if(hash[s[r]]>=l)l=hash[s[r]]+1;
            }
            hash[s[r]]=r;
            len=max(len,r-l+1);
            r++;
        }
        return len;
    }
};