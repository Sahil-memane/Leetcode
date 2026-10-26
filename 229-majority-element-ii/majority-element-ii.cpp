class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {

        // // Better : O(N)
        // vector<int> ans;
        // unordered_map<int, int> mp;
        // int n = nums.size();
        // int min = (n/3) + 1;

        // for(int i=0;i<n;i++) {
        //     mp[nums[i]]++;

        //     if(mp[nums[i]] == min)
        //         ans.push_back(nums[i]);

        //     if(ans.size() == 2)
        //         break;
        // }

        // return ans;

// ----------------------------------------
        // Optimal : O(n)

        int count1 = 0, count2 = 0;
        int ele1 = INT_MIN, ele2 = INT_MIN;
        int n = nums.size();

        for(int i=0;i<n;i++) {
            if(count1 == 0 && nums[i] != ele2) {
                ele1 = nums[i];
                count1 = 1;
            } else if(count2 == 0 && nums[i] != ele1) {
                ele2 = nums[i];
                count2 = 1;
            } else if(ele1 == nums[i]) {
                count1++;
            } else if(ele2 == nums[i]) {
                count2++;
            } else {
                count1--; count2--;
            }
        }

        // Manually check whether ele1 & ele2 are the majority elements?
        vector<int> ans;
        count1 = 0, count2 = 0;

        for(int i=0;i<n;i++) {
            if(ele1 == nums[i]) count1++;
            if(ele2 == nums[i]) count2++;
        }
        
        int min = (n/3) + 1;

        if(count1 >= min)   ans.push_back(ele1);
        if(count2 >= min)   ans.push_back(ele2);
        
        return ans;
    }
};