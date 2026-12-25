/*
// Definition for a Node.
class Node {
public:
    int val;
    vector<Node*> neighbors;
    Node() {
        val = 0;
        neighbors = vector<Node*>();
    }
    Node(int _val) {
        val = _val;
        neighbors = vector<Node*>();
    }
    Node(int _val, vector<Node*> _neighbors) {
        val = _val;
        neighbors = _neighbors;
    }
};
*/

class Solution {
public:
    Node* cloneGraph(Node* node) {
        if(!node) return nullptr;
        queue<Node*> q;
        unordered_map<Node*, Node*> mp;

        mp[node] = new Node(node->val);

        q.push(node);

        while(!q.empty()) {
            auto n = q.front();
            q.pop();

            for(auto nei: n->neighbors) {
                if(!mp.count(nei)) {
                    mp[nei] = new Node(nei->val);
                    q.push(nei);
                }
                mp[n]->neighbors.push_back(mp[nei]);
            }
        }
        return mp[node];
    }
};
