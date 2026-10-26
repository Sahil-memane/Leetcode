class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int ans = INT_MIN, maxProd = INT_MIN;
        int n = nums.size();

        if(n == 1)
            return nums[0];

        for(int i=0;i<n;i++) {
            int currProd = 1;
            for(int j=i;j<n;j++) {
                currProd *= nums[j];
                maxProd = max(maxProd, currProd);
            }
        }
        ans = max(ans, maxProd);
        return ans;
    }
};