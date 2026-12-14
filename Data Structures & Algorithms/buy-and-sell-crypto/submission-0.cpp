class Solution {
public:
    int maxProfit(vector<int>& prices) {
        vector<vector<int>> memo(prices.size(), vector<int>(2, INT_MAX));
        return maxHelper(prices, memo, 0, 0);
    }

    int maxHelper(vector<int>& prices, vector<vector<int>>& memo, int index, int bought){
        if(index >= prices.size()){
            return 0;
        }
        if(memo[index][bought] != INT_MAX){
            return memo[index][bought];
        }
        memo[index][bought] = 0;
        int buyOrSell = INT_MIN;
        int skip = maxHelper(prices, memo, index + 1, bought);
        if(bought){
            buyOrSell = prices[index];
        } else {
            buyOrSell = -prices[index] + maxHelper(prices, memo, index + 1, 1);
        }
        memo[index][bought] = max(skip, buyOrSell);
        return memo[index][bought];
    }
};
