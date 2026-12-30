class Solution {
public:
    int solve(vector<int>& nums,int ind,int last,vector<vector<int>>&dp)
    {
        if(ind==0)
        {
            if(last == -1 || nums[ind] < nums[last])
            return 1;
            return 0;
        }
        if(dp[ind][last+1]!=-1)
        return dp[ind][last+1];
        int take = 0;
        int nottake = 0;
        if(last == -1 || nums[ind] < nums[last]){
        take = 1+solve(nums,ind-1,ind,dp);
        nottake = solve(nums,ind-1,last,dp);
        }
        else
        nottake = solve(nums,ind-1,last,dp);
        return dp[ind][last+1]=max(take,nottake);
    }
    int lengthOfLIS(vector<int>& nums) {
        int n = nums.size();
        vector<vector<int>>dp(n+1,vector<int>(n+1,-1));
        if(n==0)
        return 0;
        return solve(nums,n-1,-1,dp);
    }
};