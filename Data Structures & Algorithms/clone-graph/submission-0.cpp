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
        if (!node) return nullptr;

        unordered_map <Node*,Node* > neu;
       dfs(neu,node);
       
       return neu[node];
     

        
    }
    void dfs(unordered_map <Node*,Node* > &neu,Node* node){
        if( neu.count(node)==1){
            return;
        }
        Node* newnode = new Node(node->val);
        neu[node]=newnode;
        if( node->neighbors.empty()){
            return;
        }
        else{
            for ( int i = 0 ; i<node->neighbors.size();i++){
                dfs(neu,node->neighbors[i]);
                neu[node]->neighbors.push_back(neu[node->neighbors[i]]);
            }
        }
    }
};
