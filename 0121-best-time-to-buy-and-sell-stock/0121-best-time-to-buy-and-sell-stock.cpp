class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int start = 0;
        int end = 1;

        if (prices.size() == 1) {
            return 0;
        }

        int profit[prices.size() - 1];

        while (end < prices.size()) {
            profit[start] = prices[end] - prices[start];
            end++;
            start++;
        }

        int curr = 0;
        int maxsum = 0;

        for (int i = 0; i < prices.size() - 1; i++) {
            curr += profit[i];
            maxsum = max(curr, maxsum);

            if (curr < 0) {
                curr = 0;
            }
        }

        return maxsum;
    }
};