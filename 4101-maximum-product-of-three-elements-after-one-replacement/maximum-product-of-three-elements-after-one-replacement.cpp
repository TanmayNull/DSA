
class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();

        if(n <= 2)
            return 0;

        long long maxi = 0;
        long long maxAbs = -1;
        int idx = -1;

        for(int i = 0; i < n; i++) {
            if(abs((long long)nums[i]) > maxAbs) {
                maxAbs = abs((long long)nums[i]);
                maxi = nums[i];
                idx = i;
            }
        }

        long long second = 0;
        long long secondAbs = -1;

        for(int i = 0; i < n; i++) {
            if(i != idx && abs((long long)nums[i]) > secondAbs) {
                secondAbs = abs((long long)nums[i]);
                second = nums[i];
            }
        }

        long long multiply = second * maxi;

        if(multiply <= 0)
            return multiply * (-100000LL);
        else
            return multiply * 100000LL;
    }
};
