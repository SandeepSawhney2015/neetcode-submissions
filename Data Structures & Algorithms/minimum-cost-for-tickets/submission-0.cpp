class Solution {
public:
    struct Day{
        bool isThere = false;
        int number;
    };
    int mincostTickets(vector<int>& days, vector<int>& costs) {
        vector<Day> memo(days[days.size() - 1] + 1, {false, INT_MIN}); 
        for(int i : days){
            if(memo[i].isThere == false){ memo[i].isThere = true; }
        }
        return minCostHelper(days, costs, memo, days[0]);
    }

    int minCostHelper(vector<int>& days, vector<int>& costs, vector<Day>& memo, int day){
        if(day >= memo.size()){
            return 0; //success
        }
        if(!memo[day].isThere){
            return minCostHelper(days, costs, memo, day + 1);//continue further
        }
        if(memo[day].number != INT_MIN){
            return memo[day].number;
        }
        memo[day].number = 0;
        int oneDay = costs[0] + minCostHelper(days, costs, memo, day + 1);
        int sevenDay = costs[1] + minCostHelper(days, costs, memo, day + 7);
        int thirtyDay = costs[2] + minCostHelper(days, costs, memo, day + 30);
        memo[day].number += min({oneDay, sevenDay, thirtyDay});
        return memo[day].number;
    }
};