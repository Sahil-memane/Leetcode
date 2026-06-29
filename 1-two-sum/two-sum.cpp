class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> mp;

        for(int i=0;i<nums.size();i++) {
            int need = target - nums[i];

            // check if exists in map
            if(mp.count(need)) {
                return {mp[need],i};
            }

            // if not exists then add
            mp[nums[i]] = i;
        }
        return {};
    }
};