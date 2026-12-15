class Solution {
public:
    int climbStairs(int n) {
        vector<int> memo(n + 1, INT_MAX);
        return climbHelper(memo, n);
    }

    int climbHelper(vector<int>& memo, int index){
        if(index < 0){
            return 0;
        }
        if(index == 0){
            return 1;
        }
        if(memo[index] != INT_MAX){
            return memo[index];
        }
        memo[index] = 0;
        int one = climbHelper(memo, index - 1);
        int two = climbHelper(memo, index - 2);
        memo[index] = one + two;
        return memo[index];
    }
};
