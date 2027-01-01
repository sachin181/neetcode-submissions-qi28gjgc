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
        unordered_map<Node*, Node*>nodeMap; //contains pointers to original: clone and acts as visited set
        return dfs(node, nodeMap);
    }

    Node* dfs (Node* node, unordered_map<Node*, Node*>& nodeMap){
        if (node == nullptr) return nullptr;  //empty graph
        if (nodeMap.count(node)) return nodeMap[node];  //if already visited we return the clone pointer
        Node* clonedNode = new Node(node->val);  //create cloned node

        nodeMap[node] = clonedNode;

        for (auto nbr: node->neighbors){
            clonedNode->neighbors.push_back(dfs(nbr, nodeMap));  //dfs through every neighbor
        }

        return clonedNode;
    }











};
