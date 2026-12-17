class Solution {
public:
    int longestCommonSubsequence(string text1, string text2) {
        int m = text1.length();
        int n = text2.length();
        vector<vector<int>>dp(m+1,vector<int>(n+1,-1));
        for(int i=0;i<=m;i++) dp[i][0]=0;
        for(int j=0;j<=n;j++) dp[0][j]=0;
        for(int i=1;i<=m;i++){
            for(int j=1;j<=n;j++){
                int match=INT_MIN;
        int notMatch=INT_MIN;
        if(text1[i-1]==text2[j-1])
        match=1+dp[i-1][j-1];
        else{
            notMatch=max(dp[i][j-1],dp[i-1][j]);
        }
        dp[i][j]=max(match,notMatch);
            }
        }
        return dp[m][n];
    }
};