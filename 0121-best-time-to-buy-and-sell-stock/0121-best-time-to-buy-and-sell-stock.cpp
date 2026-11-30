class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n = prices.size();

        // Minimum buying price encountered so far
        int minPrice = prices[0];

        // Maximum profit possible
        int maxProfit = 0;

        // Traverse prices starting from the second day
        for (int i = 1; i < n; i++) {

            // Update the minimum buying price
            minPrice = min(minPrice, prices[i]);

            // Calculate profit if we sell today
            int profit = prices[i] - minPrice;

            // Update maximum profit
            maxProfit = max(maxProfit, profit);
        }

        return maxProfit;
    }
};
