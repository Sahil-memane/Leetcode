
class Solution {
public:
    int minimumSumSubarray(vector<int>& nums, int l, int r) {

        int minSum = INT_MAX;
        int n = nums.size();

        for(int i = 0; i < n; i++) {

            for(int j = l; j <= r && i + j <= n; j++) {

                int sum = 0;

                for(int k = 0; k < j; k++) {
                    sum += nums[i + k];
                }

                if(sum > 0) {
                    minSum = min(sum, minSum);
                }
            }
        }

        return minSum == INT_MAX ? -1 : minSum;
    }
};
