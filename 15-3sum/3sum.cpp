class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {

        // Optimal : using Sorting
        // TC = O(n^2) + O(nlogn) - for sorting
        // SC = O(no. of triplets)
        
        vector<vector<int>> ans;
        int n = nums.size();

        // sort the given array
        sort(nums.begin(), nums.end());

        for(int i=0;i<n;i++) {
            if(i>0 && nums[i] == nums[i-1])   continue;
            int j=i+1, k=n-1;
            
            while(j < k) {
                int sum = nums[i] + nums[j] + nums[k];
                if(sum < 0) {
                    j++;
                } else if(sum > 0) {
                    k--;
                } else {
                    ans.push_back({nums[i], nums[j], nums[k]});
                    j++, k--;

                    while(j<k && nums[j] == nums[j-1]) {
                        j++;
                    }
                }
            }
        }
        return ans;
        
        // // Better : using Hashing of third element nums[k] but TLE
        // // TC = O(n^2) + O(logm) - m is size of hashSet, and logm due to hashing .find() method
        // // SC = O(n) + 2*O(no. of triplets) - hashSet + set + ans vector

        // int n = nums.size();
        // set<vector<int>> st;

        // for(int i=0;i<n;i++) {
        //     set<int> hashSet;
        //     for(int j=i+1;j<n;j++) {

        //         int third = -(nums[i] + nums[j]);
        //         if(hashSet.find(third) != hashSet.end()) {
        //             vector<int> temp = {nums[i], nums[j], third};
        //             sort(temp.begin(), temp.end());
        //             st.insert(temp);
        //         }
        //         hashSet.insert(nums[j]);
        //     }
        // }
        // vector<vector<int>> ans(st.begin(), st.end());
        // return ans;

    }
};