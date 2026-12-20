class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long sum = 0;
        int n = nums.size();

        for(int i=0;i<n;i++) {
            int large = nums[i], small = nums[i];
            for(int j=i+1;j<n;j++) {
                large = max(large, nums[j]);
                small = min(small, nums[j]);
                sum += (large - small);
            }
        }

        return sum;
    }
};