class Solution {
public:
    bool canFinish(int n, vector<vector<int>>& arr) {
        vector<int> vis(n,0);
        vector<int> path(n,0);
        vector<vector<int>> adj(n);
        vector<int> topo;

        for(auto& p: arr) {
            adj[p[1]].push_back(p[0]);
        }

        for(int i=0;i<n;i++) {
            if (vis[i] == 0) {
                if(!dfs(i,adj,vis,path,topo)) return false;
            }
        }
        return topo.size() == n;
    }


    bool dfs(int i, vector<vector<int>>& adj, vector<int>& vis, vector<int>& path, vector<int>& topo) {        
        vis[i] = 1;
        path[i] = 1;

        for(auto n: adj[i]) {
            if (path[n]) return false;

            if (!vis[n]) {
                if (!dfs(n, adj, vis, path, topo)) {
                    return false;
                }
            }
        }
        path[i] = 0;
        topo.push_back(i);
        return true;
    }
};
 