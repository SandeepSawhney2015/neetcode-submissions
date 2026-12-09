class Solution {
public:
    vector<vector<int>> generate(int numRows) {
        vector<vector<int>> memo;
        memo.push_back({1});
        for(int i = 1; i < numRows; i++){
            memo.push_back(vector<int>(i + 1, INT_MAX));
        }
        for(int i = 0; i < numRows; i++){
            generateHelper(memo, numRows, numRows, i + 1);
        }
        memo[memo.size() - 1][memo[memo.size() - 1].size() - 1] = 1;
        return memo;
    }

    int generateHelper(vector<vector<int>>& memo, int numRows, int row, int col){
        if(row == numRows and row == col){
            return 1;
        }
        if(col == 0 or col > row){
            return 0;
        }
        if(memo[row - 1][col - 1] != INT_MAX){
            return memo[row - 1][col - 1];
        }
        memo[row - 1][col - 1] = generateHelper(memo, numRows, row - 1, col - 1) + generateHelper(memo, numRows, row - 1, col);
        return memo[row - 1][col - 1];
    }
};