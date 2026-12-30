class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {
        int n = nums.size();
        vector<int>prev(n+1,0),cur(n+1,0);
        if(n==0)
        return 0;
        for(int ind=0;ind<n;ind++){
            for(int last=-1;last<n;last++){
                int take = 0;
                int nottake = 0;
                if(last == -1 || nums[ind] < nums[last]){
                take = 1+prev[ind+1];
                nottake = prev[last+1];
        }
        else
        nottake = prev[last+1];
        cur[last+1]=max(take,nottake);
            }
             prev = cur;
        }
        return prev[0];
    }
};