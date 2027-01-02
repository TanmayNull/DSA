class Solution {
public:
    int secondHighest(string s) {
        int n = s.length();
        int maxi=-1;
        for(int i=0;i<n;i++){
            if(isdigit(s[i]))
            {
                if((s[i]-'0')>maxi)
                {
                    maxi=s[i]-'0';
                }
            }
        }
        int sec_maxi=-1;
        for(int i=0;i<n;i++){
            if(isdigit(s[i]))
            {
                if((s[i]-'0')<maxi&&(s[i]-'0')>sec_maxi)
                {
                    sec_maxi=s[i]-'0';
                }
            }
        }
        return sec_maxi;
       
    }
};