class Solution {
public:
    bool canFinish(int n, vector<vector<int>>& prerequisites) {
        vector<vector<int>> adj(n);
        vector<int> indegree(n);

        for(auto p: prerequisites) {
            adj[p[1]].push_back(p[0]);
            indegree[p[0]]++;
        }

        queue<int> q;
        for(int i=0;i<n;i++) {
            if(indegree[i] == 0) {
                q.push(i);
            }
        }
        int cc = 0;

        while(!q.empty()) {
            int p = q.front();
            q.pop();
            cc++;

            for(int i = 0;i<adj[p].size();i++) {
                indegree[adj[p][i]]--;
                if(indegree[adj[p][i]] == 0) {
                    q.push(adj[p][i]);
                }
            }
        }

        return n == cc;
    }
};
