class Solution {
public:
    int longestSubsequence(vector<int>& nums) {
        int n = nums.size(), res = 0;
        bool allZeros = true;

        for(int x : nums) {
            res = res ^ x;

            if(x != 0) {    // we found at least 1 non-zero so allZeros = false
                allZeros = false;
            }
        }

        if(allZeros) {
            return 0;
        }

        return (res == 0) ? n-1 : n;
    }
};
