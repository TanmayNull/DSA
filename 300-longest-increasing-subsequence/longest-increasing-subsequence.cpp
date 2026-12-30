class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {
        int n = nums.size();
        vector<vector<int>>dp(n+1,vector<int>(n+1,0));
        if(n==0)
        return 0;
        for(int ind=0;ind<n;ind++){
            for(int last=-1;last<n;last++){
                int take = 0;
                int nottake = 0;
                if(last == -1 || nums[ind] < nums[last]){
                take = 1+dp[ind][ind+1];
                nottake = dp[ind][last+1];
        }
        else
        nottake = dp[ind][last+1];
        dp[ind+1][last+1]=max(take,nottake);
            }
        }
        return dp[n][0];
    }
};