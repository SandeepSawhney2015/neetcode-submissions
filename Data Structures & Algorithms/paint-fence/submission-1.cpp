class Solution {
public:
    int numWays(int n, int k) {
        vector<int> memo(n + 1, INT_MAX);
        return helper(n, k, memo);
    }

    int helper(int n, int k, vector<int>& memo){
        if(n == 0) return 1;
        if(n == 1) return k;
        if(n == 2) return k * k;

        if(memo[n] != INT_MAX){
            return memo[n];
        }

        memo[n] = (k - 1) * (helper(n - 1, k, memo) + helper(n - 2, k, memo));

        return memo[n];
    }
};
