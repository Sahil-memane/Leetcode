class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int maxProfit = 0;
        int minElement = prices[0];

        for(int i=1;i<prices.size();i++) {
            int cost = prices[i] - minElement;
            maxProfit = max(maxProfit, cost);

            minElement = min(minElement, prices[i]);
        }

        return maxProfit;
    }
};