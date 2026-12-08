class Solution {
public:
    int uniquePaths(int m, int n) {
        vector<vector<int>> paths(m, vector<int>(n, UINT32_MAX));
        return pathsHelper(m, n, paths, 0, 0);
    }
    int pathsHelper(int m, int n, vector<vector<int>> &paths, int x, int y){
        if(x >= m or y >= n){
            return 0;
        }
        if(x == m - 1 or y == n - 1){
            return 1;
        }
        if(paths[x][y] != UINT32_MAX){
            return paths[x][y];
        }
        paths[x][y] = pathsHelper(m, n, paths, x + 1, y) + pathsHelper(m, n, paths, x, y + 1);
        return paths[x][y]; 
    }
};
