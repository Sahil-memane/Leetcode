class Solution {
public:
    vector<int> findMissingElements(vector<int>& nums) {
        
        vector<int> all_nums;
        int min = *min_element(nums.begin(), nums.end());
        int max = *max_element(nums.begin(), nums.end());

        for(int i=min;i<=max;i++) {
            all_nums.push_back(i);
        }

        sort(nums.begin(), nums.end());

        vector<int> res;
        set_difference(
            all_nums.begin(), all_nums.end(),
            nums.begin(), nums.end(),
            back_inserter(res)
        );

        return res;
    }
};