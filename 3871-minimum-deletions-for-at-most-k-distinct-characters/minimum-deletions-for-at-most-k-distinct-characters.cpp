class Solution {
public:
    int minDeletion(string s, int k) {
        int n = s.length();
        unordered_map<char,int>mpp;
        for(int i=0;i<n;i++){
            mpp[s[i]]++;
        }
        int m= mpp.size();
        if(m<k)
        return 0;
        vector<pair<int,int>> v(mpp.begin(), mpp.end());
        sort(v.begin(), v.end(), [](auto &a, auto &b) {
    return a.second < b.second;
});
int count=0;

for(auto &it: v)
{
   if(m==k)
    return count;
    count+=it.second;
    m--;

}
return count;
    }
};