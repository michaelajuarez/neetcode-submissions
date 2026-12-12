class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int front = 0;
        int profit = 0;
        for (int back = 0; back < prices.size(); back++) {
            if (prices[back] < prices[front]) {
                front = back;
            } else {
                profit = max(profit, prices[back] - prices[front]);
            }
        }

        return profit;
    }
};
