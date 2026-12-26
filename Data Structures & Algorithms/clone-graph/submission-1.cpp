class Solution {
public:
    Node* cloneGraph(Node* node) {
        if (node == nullptr) return nullptr;

        map<Node*, Node*> neu;
        map<Node*, int> vis;

        vis[node] = 1;
        neu[node] = new Node(node->val);

        queue<Node*> q;
        q.push(node);

        while (!q.empty()) {
            Node* t = q.front();
            q.pop();

            for (auto& nbr : t->neighbors) {
                if (vis[nbr] == 1) continue;

                vis[nbr] = 1;
                Node* newnode = new Node(nbr->val);
                neu[nbr] = newnode;
                q.push(nbr);
            }
        }

        for (auto& p : neu) {
            for (auto& nbr : p.first->neighbors) {
                p.second->neighbors.push_back(neu[nbr]);
            }
        }

        return neu[node];
    }
};