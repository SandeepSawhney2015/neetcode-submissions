class Solution {
public:
    int minCostClimbingStairs(vector<int>& cost) {
        vector<int> memo(cost.size(), INT_MAX);
        return min(minHelper(cost, memo, 0), minHelper(cost, memo, 1));
    }
    int minHelper(vector<int>& cost, vector<int>& memo, int index){
        if(index >= cost.size()){
            return 0;
        }
        if(memo[index] != INT_MAX){
            return memo[index];
        }
        memo[index] = cost[index] + min(minHelper(cost, memo, index + 1), minHelper(cost, memo, index + 2));
        return memo[index];
    }
};
