class Solution {
public:
    int majorityElement(vector<int>& nums) {
        // cand : candidate
        // Moore's Voting Algo
        int count = 0, cand;

        for(int i=0;i<nums.size();i++) {
            if(count == 0) {
                cand = nums[i];
                count++;
            } else if(nums[i] == cand) {
                count++;
            } else 
                count--;
        }

        return cand;
    }
};