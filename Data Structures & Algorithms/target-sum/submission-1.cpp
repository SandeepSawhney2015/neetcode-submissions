class Solution {
public:
    int findTargetSumWays(vector<int>& nums, int target) {
        int total = accumulate(nums.begin(), nums.end(), 0);
        vector<vector<int>> memo(2 * total + 1, vector<int>(nums.size(), INT_MAX));
        return findWaysHelper(nums, target, 0, memo, 0, total);
    }

    int findWaysHelper(vector<int>& nums, int target, int sum, vector<vector<int>>& memo, int num, int total){
        if(num >= nums.size() and target == sum){
            return 1;
        }
        if(target != sum and num >= nums.size()){
            return 0;
        }
        if(memo[sum + total][num] != INT_MAX){
            return memo[sum + total][num];
        }
        memo[sum + total][num] = findWaysHelper(nums, target, sum + nums[num], memo, num + 1, total) + findWaysHelper(nums, target, sum - nums[num], memo, num + 1, total);
        return memo[sum + total][num];
    }
};
