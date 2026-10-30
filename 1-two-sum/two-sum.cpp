class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        // vector<int> ans(2, 0);

        // // Brute Force : O(n^2)
        // for(int i=0;i<nums.size();i++) {
        //     for(int j=i+1;j<nums.size();j++) {
        //         if(nums[i] + nums[j] == target) {
        //             ans[0] = i;
        //             ans[1] = j;
        //             return ans;
        //         }
        //     }
        // }

        // return {};

        // Optimal : Hashing O(n)
        unordered_map<int, int> ump;

        for(int i=0;i<nums.size();i++) {
            int need = target - nums[i];

            // check if exists in map
            if(ump.count(need)) {
                return {ump[need], i};
            } else {
                // if not exists then add
                ump[nums[i]] = i;
            }
        }

        return {};
    }
};