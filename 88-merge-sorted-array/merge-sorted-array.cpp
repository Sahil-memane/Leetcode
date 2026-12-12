class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        
        int i = m - 1, j = 0;

        while(i >= 0 && j < n) {
            if(nums1[i] > nums2[j]) {
                swap(nums1[i], nums2[j]);
                i--;
                j++;
            }
            else {
                break;
            }
        }

        sort(nums1.begin(), nums1.begin() + m);
        sort(nums2.begin(), nums2.end());

        nums1.insert(nums1.begin() + m, nums2.begin(), nums2.end());
        nums1.erase(nums1.begin() + (m+n), nums1.end());

        
        
        
        // int i = 0, j = 0;
        // vector<int> ans(m+n);
        // int k=0;

        // while(i < m && j < n) {
        
        //     if(nums1[i] <= nums2[j]) {
        //         ans[k] = nums1[i];
        //         i++;
        //     } else {
        //         ans[k] = nums2[j];
        //         j++;
        //     }
        //     k++;
        // }

        // if(i < m) {
        //     while(i < m) {
        //         ans[k] = nums1[i];
        //         i++; k++;
        //     }
        // } else {
        //     while(j < n) {
        //         while(j < n) {
        //             ans[k] = nums2[j];
        //             j++; k++;
        //         }
        //     }
        // }

        // nums1 = ans;
    }
};