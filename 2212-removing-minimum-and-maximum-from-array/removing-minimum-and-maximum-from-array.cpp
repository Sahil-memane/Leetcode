class Solution {
public:
    int minimumDeletions(vector<int>& nums) {
        int n = nums.size();

        int minIdx = min_element(nums.begin(), nums.end()) - nums.begin();
        int maxIdx = max_element(nums.begin(), nums.end()) - nums.begin();

        // Make minIdx the leftmost index and maxIdx the rightmost index
        if (minIdx > maxIdx) {
            swap(minIdx, maxIdx);
        }

        // 1. Delete both from the front
        int front = maxIdx + 1;

        // 2. Delete both from the back
        int back = n - minIdx;

        // 3. Delete one from front and one from back
        int both = (minIdx + 1) + (n - maxIdx);

        return min({front, back, both});
    }
};