class Solution {
public:
    vector<int> shortestDistanceColor(vector<int>& colors, vector<vector<int>>& queries) {
        vector<vector<vector<int>>> memo(colors.size(), vector<vector<int>>(4, vector<int>(3, INT_MIN)));
        vector<int> returnAns;
        returnAns.reserve(queries.size());
        for(int i = 0; i < queries.size(); i++){
            int ans = shortestDistance(colors, memo, queries[i][0], queries[i][1], 1);
            if(ans == INT_MAX){
                returnAns.push_back(-1);
            } else { returnAns.push_back(ans); }
        }
        return returnAns;
    }

    int shortestDistance(vector<int>& colors, vector<vector<vector<int>>>& memo, int index, int color, int direction){
        if(index >= memo.size() or index < 0){
            return INT_MAX;
        }
        if(colors[index] == color){
            return 0;
        }
        if(memo[index][color][direction] != INT_MIN){
            return memo[index][color][direction];
        }
        int left = INT_MAX;
        int right = INT_MAX;
        if(direction == 1){
            left = shortestDistance(colors, memo, index + 1, color, 2);
            right = shortestDistance(colors, memo, index - 1, color, 0);
            if(left == INT_MAX and right == INT_MAX){
                memo[index][color][direction] = INT_MAX;
                return INT_MAX;
            }
            memo[index][color][direction] = 1 + min(left, right);
        }
        if(direction == 0){
            left = shortestDistance(colors, memo, index - 1, color, 0);
            if(left == INT_MAX){
                memo[index][color][direction] = INT_MAX;
                return INT_MAX;
            }
            memo[index][color][direction] = 1 + left;
        }
        if(direction == 2){
            right = shortestDistance(colors, memo, index + 1, color, 2);
            if(right == INT_MAX){
                memo[index][color][direction] = INT_MAX;
                return INT_MAX;
            }
            memo[index][color][direction] = 1 + right;
        }
        return memo[index][color][direction];
    }
};
