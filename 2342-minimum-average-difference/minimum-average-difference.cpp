
class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();

        vector<int> prefixavg(n);
        vector<int> suffixavg(n);

        long long prefix = 0;
        long long suffix = 0;

        for(int i = 0; i < n; i++) {
            prefix += nums[i];
            prefixavg[i] = prefix / (i + 1);
        }

        for(int i = n-1; i >= 0; i--) {
            suffix += nums[i];
            suffixavg[i] = suffix / (n - i);
        }

        int ans = -1;
        long long mini = LLONG_MAX;

        for(int i = 0; i < n-1; i++) {
            long long diff = abs(prefixavg[i] - suffixavg[i+1]);

            if(diff < mini) {
                mini = diff;
                ans = i;
            }
        }

        if(prefixavg[n-1] < mini) {
            return n-1;
        }

        return ans;
    }
};
