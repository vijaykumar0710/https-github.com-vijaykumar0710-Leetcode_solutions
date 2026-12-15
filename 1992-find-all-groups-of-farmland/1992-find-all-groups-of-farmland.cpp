class Solution {
public:
    int n,m;
    int drow[4] = {-1,0,1,0};
    int dcol[4] = {0,1,0,-1};
    void solve(vector<vector<int>> &land,vector<vector<bool>> &vis,int i,int j,int &maxRow,int &maxCol) {
        vis[i][j] = true;
        maxRow = max(maxRow,i);
        maxCol = max(maxCol,j);
        for(int k = 0; k<4; k++) {
            int nrow = i+drow[k];
            int ncol = j+dcol[k];
            if(nrow>=0 && nrow<n && ncol>=0 && ncol<m && land[nrow][ncol]==1 && !vis[nrow][ncol]) {
                solve(land,vis,nrow,ncol,maxRow,maxCol);
            }
        }
    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        n = land.size();
        m = land[0].size();
        vector<vector<int>> ans;
        vector<vector<bool>> vis(n,vector<bool>(m,false));
        for(int i = 0; i<n; i++) {
            for(int j = 0; j<m; j++) {
                if(land[i][j]==1 && !vis[i][j]) {
                    int maxRow = i, maxCol = j;
                    solve(land,vis,i,j,maxRow,maxCol);
                    ans.push_back({i,j,maxRow,maxCol});
                }
            }
        }
        return ans;
    }
};