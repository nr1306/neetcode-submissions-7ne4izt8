class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int profit = 0;
        int buy = prices[0];
        for(int x : prices){
            buy = min(buy, x);
            profit = max(profit, x - buy);
        }

        return profit;
    }
};
