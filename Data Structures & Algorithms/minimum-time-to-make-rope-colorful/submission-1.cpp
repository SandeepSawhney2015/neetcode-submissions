class Solution {
public:
    int minCost(string colors, vector<int>& neededTime) {
        vector<int> memo(neededTime.size(), INT_MAX);
        return minCostHelper(colors, neededTime, memo, 0);
    }
    int minCostHelper(string& colors, vector<int>& neededTime, vector<int>& memo, int i){
        if(i >= neededTime.size()){
            return 0;
        }
        if(i == neededTime.size() - 1){
            return 0;
        }
        if(memo[i] != INT_MAX){
            return memo[i];
        }
        int j = i + 1;
        int totalTime = neededTime[i];
        int maxTime = neededTime[i];
        while(j < neededTime.size() and colors[j] == colors[i]){
            totalTime += neededTime[j];
            maxTime = max(neededTime[j], maxTime);
            j++;
        }
        memo[i] = totalTime - maxTime + minCostHelper(colors, neededTime, memo, j);
        return memo[i];
    }
};
