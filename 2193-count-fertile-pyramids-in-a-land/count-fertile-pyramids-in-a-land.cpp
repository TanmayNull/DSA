class Solution {
public:
    int solve(vector<vector<int>>& grid,vector<vector<int>>&dp,int i,int j,int m,int n){
         if (j < 0 || j >= n || i >= m)
        return 0;
        if (grid[i][j] == 0)
        return 0;
        if(i==m)
        return 1;
        if(dp[i][j]!=-1)
        return dp[i][j];
        int left=solve(grid,dp,i+1,j-1,m,n);
        int middle=solve(grid,dp,i+1,j,m,n);
        int right=solve(grid,dp,i+1,j+1,m,n);
        return dp[i][j]=1+min({left,right,middle});
    }
    int solveReverse(vector<vector<int>>&grid,vector<vector<int>>&dp,int i,int j,int m,int n){
        if (j < 0 || j >= n || i < 0)
        return 0;
        if (grid[i][j] == 0)
        return 0;
        if(i==0)
        return dp[i][j] = 1;
        if(dp[i][j]!=-1)
        return dp[i][j];
        int left=solveReverse(grid,dp,i-1,j-1,m,n);
        int middle=solveReverse(grid,dp,i-1,j,m,n);
        int right=solveReverse(grid,dp,i-1,j+1,m,n);
        return dp[i][j]=1+min({left,right,middle});
    }
    int countPyramids(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        vector<vector<int>>dp(m,vector<int>(n,-1));
        int ans = 0;
        for(int i = 0; i < m; i++) {
        for(int j = 0; j < n; j++) {
        ans += max(0, solve(grid, dp, i, j, m, n) - 1);
    }
}
for(int i = 0; i < m; i++) {
    for(int j = 0; j < n; j++) {
        dp[i][j] = -1;
    }
}
   int revAns=0;
    for(int i = m-1; i >=0; i--) {
        for(int j = n-1; j >=0 ; j--) {
        revAns += max(0, solveReverse(grid, dp, i, j, m, n) - 1);
    }
}

return ans+revAns;
    }
};