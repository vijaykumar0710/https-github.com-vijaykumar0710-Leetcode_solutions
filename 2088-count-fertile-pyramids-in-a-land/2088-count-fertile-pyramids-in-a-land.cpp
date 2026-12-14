class Solution {
public:
    int solve(vector<vector<int>> grid) {
        int res = 0;
        int n = grid.size();
        int m = grid[0].size();
        for(int i = 1; i<n; i++) {
            for(int j = 1; j<m-1; j++) {
                if(grid[i][j] && grid[i-1][j]) {
                    grid[i][j] = min(grid[i-1][j-1],grid[i-1][j+1])+1;
                    res += grid[i][j]-1;
                }
            }
        }
        return res;
    }
    int countPyramids(vector<vector<int>>& grid) {
        int res = solve(grid);
        reverse(grid.begin(),grid.end());
        res += solve(grid);
        return res;
    }
};