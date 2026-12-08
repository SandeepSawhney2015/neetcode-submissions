class Solution {
public:
    int change(int amount, vector<int>& coins) {
        vector<vector<int>> memo(amount + 1, vector<int>(coins.size(), INT32_MAX));
        return changeHelper(amount, coins, memo, 0);
    }
    int changeHelper(int amount, vector<int>& coins, vector<vector<int>> &memo, int coin){
        if(amount < 0){
            return 0;
        }
        if(coin == coins.size()){
            return 0;
        }
        if(amount == 0){
            return 1;
        }
        if(memo[amount][coin] != INT32_MAX){
            return memo[amount][coin];
        }
        int skip = changeHelper(amount, coins, memo, coin + 1);
        int take = changeHelper(amount - coins[coin], coins, memo, coin);
        memo[amount][coin] = take + skip;
        return memo[amount][coin];
    }
};
