class Solution {
public:
    int trap(vector<int>& height) {
        int n = height.size();
        int left = 0, right = n-1;
        int lMax = height[left], rMax = height[right];
        int waterTrapped = 0;

        while(left < right) {
            lMax = max(lMax, height[left]);
            rMax = max(rMax, height[right]);

            if(lMax < rMax) {
                waterTrapped += lMax - height[left];
                left++;
            } else {
                waterTrapped += rMax - height[right];
                right--;
            }
        }

        return waterTrapped;
    }
};