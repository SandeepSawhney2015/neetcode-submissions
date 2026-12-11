class Solution {
public:
    int minCost(vector<vector<int>>& costs) {
        vector<vector<int>> paintHouses(costs.size(), vector<int>(costs[0].size(), INT_MIN));
        int min = INT_MAX;
        for(int i = 0; i < costs[0].size(); i++){
            min = min > minCostHelper(costs, paintHouses, 0, i) ? minCostHelper(costs, paintHouses, 0, i) : min;
        }
        return min;
    }

    int minCostHelper(vector<vector<int>>& costs, vector<vector<int>>& paintHouses, int house, int color){
        if(house == costs.size() - 1){
            return costs[house][color];
        }
        if(paintHouses[house][color] != INT_MIN){
            return paintHouses[house][color];
        }
        int ans = INT_MAX;
        paintHouses[house][color] = costs[house][color];
        for(int i = 0; i < costs[0].size(); i++){
            if(i != color){
                ans = min(ans, minCostHelper(costs, paintHouses, house + 1, i));
            }
        }
        paintHouses[house][color] += ans;
        return paintHouses[house][color];
    }
};