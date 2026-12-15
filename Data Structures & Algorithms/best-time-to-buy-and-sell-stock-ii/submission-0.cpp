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
        int whatDone;
        int skip = maxHelper(prices, memo, index + 1, bought);
        if(bought){
            whatDone = prices[index] + maxHelper(prices, memo, index + 1, 0);
        } else {
            whatDone = -prices[index] + maxHelper(prices, memo, index, 1);
        }
        memo[index][bought] = max({memo[index][bought], skip, whatDone});
        return memo[index][bought];
    }
};