class Solution {
public:
    vector<vector<int>> dir = {{1,0},{-1,0},{0,1},{0,-1}};
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& arr) {
        int r = arr.size(), c = arr[0].size();
        vector<vector<int>> at(r,vector<int>(c,0));
        vector<vector<int>> pac(r,vector<int>(c,0));

        queue<pair<int,int>> atq, pacq;

        for(int i = 0;i<c;i++) {
            pacq.push({0,i});
            atq.push({r-1,i});
        }

        for(int i=0;i<r;i++) {
            pacq.push({i,0});
            atq.push({i,c-1});
        }

        bfs(arr,pacq,pac);
        bfs(arr,atq,at);

        vector<vector<int>> ans;

        for(int i=0;i<r;i++) {
            for(int j=0;j<c;j++) {
                if (at[i][j] && pac[i][j]) {
                    ans.push_back({i,j});
                }
            }
        }

        return ans;
    }

    void bfs(vector<vector<int>>& arr, queue<pair<int,int>>& q, vector<vector<int>>& vis) {
        while(!q.empty()) {
            auto [x,y] = q.front();
            q.pop();
            vis[x][y] = 1;
            for(auto td: dir) {
                int tx = x + td[0], ty = y + td[1];
                if(tx>=0 && tx<arr.size() && ty >=0 && ty < arr[0].size() && !vis[tx][ty]
                && arr[tx][ty] >= arr[x][y]) {
                    q.push({tx,ty});
                }
            }
        }
    }
};
