class Solution {
public:
    int numIslands(vector<vector<char>>& grid) {
        int r = grid.size(), c = grid[0].size();
        vector<vector<int>> vis(r, vector<int>(c,0));
        int ans = 0;

        for(int i = 0;i<r;i++) {
            for (int j = 0;j<c;j++) {
                if (grid[i][j] == '1' && !vis[i][j]) {
                    dfs(r,c,i,j,grid,vis);
                    ans++;
                }
            }
        }
        return ans;
    }

    void dfs(int r, int c, int i, int j, vector<vector<char>>& grid, vector<vector<int>>& vis) {
        if(i >= r || j >= c || i<0 || j<0 || grid[i][j] == '0' || vis[i][j]) return;
        vis[i][j] = 1;
        dfs(r,c,i+1,j,grid, vis);
        dfs(r,c,i-1,j,grid, vis);
        dfs(r,c,i,j+1,grid, vis);
        dfs(r,c,i,j-1,grid, vis);
        return;
    }
};
