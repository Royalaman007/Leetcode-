class Solution {
public:
    string minWindow(string s, string t) {
        // int mini=1e6;int st=0;
        // for(int i=0;i<s.size();i++){
        //     vector<int>hash(256,0);int count=0;
        //     for(int j=0;j<t.size();j++)hash[t[j]]++;

        //     for(int j=i;j<s.size();j++){
        //         if(hash[s[j]]>0)count++;
        //         hash[s[j]]--;
        //         if(count==t.size()){
        //             if(j-i+1<mini){
        //                 mini=j-i+1;st=i;
        //             }
        //             break;
        //         }
        //     }
        // }
        // if(mini==1e6)return "";
        // return s.substr(st,mini);

        int count=0;vector<int>hash(256,0);int ans=1e6;int st=-1;
        for(int i=0;i<t.size();i++)hash[t[i]]++;
        int l=0,r=0;
        while(r<s.size()){
            if(hash[s[r]]>0)count++;
            hash[s[r]]--;
            while(count==t.size()){
                if(ans>r-l+1){
                    ans=r-l+1;st=l;st=l;
                }
                hash[s[l]]++;
                if(hash[s[l]]>0)count--;
                l++;
            }
            r++;
        }
        return st==-1? "":s.substr(st,ans);
    }
};