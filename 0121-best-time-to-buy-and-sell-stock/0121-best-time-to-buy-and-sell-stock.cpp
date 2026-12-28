class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int curr = 0;
        int maxsum = 0;

        for (int i = 1; i < prices.size(); i++) {
            curr += prices[i] - prices[i - 1];

            maxsum = max(curr, maxsum);

            if (curr < 0) {
                curr = 0;
            }
        }

        return maxsum;
    }
};