class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {
        int n = cardPoints.size();
        int lSum = 0, rSum = 0;

        // TC = O(n)
        // Pick first k cards
        for (int i = 0; i < k; i++) {
            lSum += cardPoints[i];
        }

        int maxSum = lSum;
        int rIndex = n - 1;

        // Remove from left selection and add from right
        for (int i = k - 1; i >= 0; i--) {
            lSum -= cardPoints[i];
            rSum += cardPoints[rIndex];
            rIndex--;

            maxSum = max(maxSum, lSum + rSum);
        }

        return maxSum;
    }
};