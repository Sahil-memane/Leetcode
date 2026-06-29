class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> ump;

        for(int i=0;i<nums.size();i++) {
            int need = target - nums[i];

            // check if exists in map
            if(ump.count(need)) {
                return {ump[need],i};
            }

            // if not exists then add
            ump[nums[i]] = i;
        }
        return {};
    }
};