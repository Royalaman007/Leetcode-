class Solution {
public:
    int secondHighest(string s) {
        char maxi='/';char maxii='/';
        for(int i=0;i<s.size();i++){
            if(s[i]<='9'&&s[i]>='0'){
                if(maxi<s[i]){
                    maxii=maxi;
                    maxi=s[i];
                    
                }else if(maxii<s[i]&& maxi>s[i]){
                    maxii=s[i];
                }
                
            }
        }
        int ans=maxii-'0';
        return maxii=='/'?-1:ans;
        
    }
};