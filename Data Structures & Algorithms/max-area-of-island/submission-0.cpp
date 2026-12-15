class Solution {
public:
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int r = grid.size(), c = grid[0].size();
        vector<vector<int>> vis(r, vector<int>(c,0));
        int ans = 0;
        for(int i=0;i<r;i++) {
            for(int j=0;j<c;j++) {
                if (grid[i][j] == 1 && !vis[i][j]) {
                    int curr = 0;
                    dfs(i,j,r,c,grid,vis,curr);
                    ans = max(ans, curr);
                }
            }
        }
        return ans;
    }

    void dfs(int i, int j, int r, int c,vector<vector<int>>& grid, vector<vector<int>>& vis, int& curr) {
        if(i < 0 || i >= r || j < 0 || j >= c || vis[i][j] || grid[i][j] == 0) return;
        vis[i][j] = 1;
        curr += 1;

        dfs(i+1,j,r,c,grid,vis,curr);
        dfs(i-1,j,r,c,grid,vis,curr);
        dfs(i,j+1,r,c,grid,vis,curr);
        dfs(i,j-1,r,c,grid,vis,curr); 
    }
};
