class Solution {
public:
    int minFallingPathSum(vector<vector<int>>& matrix) {
        vector<vector<int>> memo(matrix.size(), vector<int>(matrix[0].size(), INT_MIN));
        int min = INT_MAX;
        for(int i = 0; i < matrix[0].size(); i++){
            int res = minHelper(matrix, memo, 0, i);
            min = res < min ? res : min;
        }
        return min;
    }

    int minHelper(vector<vector<int>>& matrix, vector<vector<int>>& memo, int row, int col){
        if(col < 0 or col >= matrix[0].size()){
            return INT_MAX;
        }
        if(row == matrix.size() - 1){
            return matrix[row][col];
        }
        if(memo[row][col] != INT_MIN){
            return memo[row][col];
        }
        memo[row][col] = matrix[row][col] + min({minHelper(matrix, memo, row + 1, col), minHelper(matrix, memo, row + 1, col - 1), minHelper(matrix, memo, row + 1, col + 1)});
        return memo[row][col];
    }
};
