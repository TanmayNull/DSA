class Solution {
public:
    int minDeletion(string s, int k) {
        int n = s.length();
        vector<int>freq(26,0);
        for(int i=0;i<n;i++){
            freq[s[i]-'a']++;
        }
sort(freq.begin(),freq.end());
int distinct = 0;
        int ans = 0;
        for (int f : freq) {
            if (f > 0) distinct++;
        }
        if(distinct<k)
        return 0;
for(int i=0;i<26;i++)
{
    if(freq[i]==0)
    continue;
   if(distinct==k)
    return ans;
    ans+=freq[i];
    distinct--;

}
return ans;
    }
};