class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int r = grid.size();
        int c = grid[0].size();

        vector<int> dx = {1,-1,0,0};
        vector<int> dy = {0,0,1,-1};

        int time = 0;
        int fresh = 0;

        queue<pair<int,int>> q;
        // 1. add all the initial rotted into queue.
        for(int i = 0;i<r;i++) {
            for(int j=0;j<c;j++) {
                if (grid[i][j] == 2) {
                    q.push({i,j});
                } else if (grid[i][j] == 1) {
                    fresh++;
                }
            }
        }

        if (fresh == 0) return 0;

// 2. traverse the rotted using BFS
        while(!q.empty()) {
            int size = q.size();
            bool rot = false;
            for(int i = 0;i<size;i++) {
                auto p = q.front();
                q.pop();

                for(int j = 0;j<4;j++) {
                    int tx = p.first + dx[j];
                    int ty = p.second + dy[j];

                    if (tx>=0 && tx < r && ty>=0 && ty<c && grid[tx][ty] == 1) {
                        fresh--;
                        rot = true;
                        grid[tx][ty] = 2;
                        q.push({tx,ty});
                    }
                }
            }
            //3. every rot will increase time by 1.
            if (rot) {
                time++;
            }
        }
        return fresh == 0 ? time : -1;
    }
};
