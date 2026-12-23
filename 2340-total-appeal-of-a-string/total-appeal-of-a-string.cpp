class Solution {
public:
    long long appealSum(string s) {
        int n = s.length();
        long long ans=0;
        vector<int>index(26,-1);
        for(int i=0;i<n;i++)
        {
            int prev = index[s[i]-'a'];
            ans += 1LL * (i - prev) * (n - i);
            index[s[i]-'a']=i;

        }
        return ans;
    }
};