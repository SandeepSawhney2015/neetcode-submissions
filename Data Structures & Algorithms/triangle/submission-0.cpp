class Solution {
public:
    int minimumTotal(vector<vector<int>>& triangle) {
        vector<int> memo;
        for(int i = 0; i < triangle.size(); i++){
            for(int j = 0; j < triangle[i].size(); j++){
                memo.push_back(INT_MAX);
            }
        }
        return minimumTotalHelper(triangle, memo, 0, 0, 0);
    }

    int minimumTotalHelper(vector<vector<int>>& triangle, vector<int>& memo, int row, int col, int pastSum){
        if(row == triangle.size() - 1){
            return triangle[row][col];
        }
        if(memo[(row + 1 + pastSum) + col] != INT_MAX){
            return memo[(row + 1 + pastSum) + col];
        }
        memo[(row + 1 + pastSum) + col] = triangle[row][col] + min(minimumTotalHelper(triangle, memo, row + 1, col, pastSum + row + 1), minimumTotalHelper(triangle, memo, row + 1, col + 1, pastSum + row + 1));
        return memo[(row + 1 + pastSum) + col];
    }
};