class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int max = 0;

        int min_val = prices[0]; 

        for (int i = 0; i < prices.size(); i++) { 
            int profit = prices[i] - min_val;
            if (profit > max) max = profit; 

            if (prices[i] < min_val) min_val = prices[i]; 
        }

        return max;
    }
};
