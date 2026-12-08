class Solution {
public:
    int maxProfit(vector<int>& prices) {
        vector<vector<int>> memo(prices.size(), vector<int>(2, INT_MAX));
        return maxHelper(prices, memo, 0, 0);
    }

    int maxHelper(vector<int>& prices, vector<vector<int>>& memo, int holding, int day){
        if(day >= prices.size()){
            return 0;
        }
        if(memo[day][holding] != INT_MAX){
            return memo[day][holding];
        }
        int wait = maxHelper(prices, memo, holding, day + 1);
        if(holding){
            int sell = prices[day] + maxHelper(prices, memo, 0, day + 2);
            memo[day][holding] = max(wait, sell);
        } else {
            int buy = maxHelper(prices, memo, 1, day + 1) - prices[day];
            memo[day][holding] = max(wait, buy);
        }
        return memo[day][holding];
    }
};
