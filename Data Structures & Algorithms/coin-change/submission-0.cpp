class Solution {
public:
    int coinChange(vector<int>& coins, int amount) {
        vector<int> CoinsPerAmount(amount + 1, -1);
        int result = coinChangeHelper(CoinsPerAmount, coins, amount);
        if(result == INT_MAX - 1){
            return -1;
        }
        return result;
    }

    int coinChangeHelper(vector<int>& CoinsPerAmount, vector<int>& coins, int amount){
        if(amount == 0){
            return 0;
        }
        if(amount < 0){
            return INT_MAX - 1;
        }
        if(CoinsPerAmount[amount] != -1){
            return CoinsPerAmount[amount];
        }
        int minimumAmount = INT_MAX - 1;
        for(auto i : coins){
            int amt = 1 + coinChangeHelper(CoinsPerAmount, coins, amount - i);
            if(minimumAmount > amt){
                minimumAmount = amt;
            }
        }
        CoinsPerAmount[amount] = minimumAmount;
        return minimumAmount;
    }
};
