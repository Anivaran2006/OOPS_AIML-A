#include <bits/stdc++.h>
using namespace std;
struct Node {
    int val;
    Node* left;
    Node* right;
    Node(int x) : val(x), left(NULL), right(NULL) {}
};
void levelOrderTraversal(Node* root) {
    if (root == NULL) return;
    queue<Node*> q;
    q.push(root);
    while (!q.empty()) {
        Node* node = q.front();
        q.pop();
        cout << node->val << " ";
        if (node->left != NULL) {
            q.push(node->left);
        }
        if (node->right != NULL) {
            q.push(node->right);
        }
    }
}
vector<vector<int>> levelOrder(Node* root) {
    vector<vector<int>> result;
    if (root == NULL) return result;
    queue<Node*> q;
    q.push(root);
    while (!q.empty()) {
        int levelSize = q.size();
        vector<int> currentLevel;
        for (int i = 0; i < levelSize; i++) {
            Node* node = q.front();
            q.pop();   
            currentLevel.push_back(node->val);
            if (node->left != NULL) {
                q.push(node->left);
            }
            if (node->right != NULL) {
                q.push(node->right);
            }
        }
        result.push_back(currentLevel);
    }
    return result;
}
int countNodes(Node* root) {
    if (root == NULL) return 0;
    int count = 0;
    queue<Node*> q;
    q.push(root); 
    while (!q.empty()) {
            Node* node = q.front();
        q.pop();
        count++;
        if (node->left != NULL) {
            q.push(node->left);
        }
        if (node->right != NULL) {
            q.push(node->right);
        }
    }
    return count;
}
int heightOfTree(Node* root) {
    if (root == NULL) return 0;
    int height = 0;
    queue<Node*> q;
    q.push(root);
    while (!q.empty()) {
        int levelSize = q.size();
        height++;
        for (int i = 0; i < levelSize; i++) {
            Node* node = q.front();
            q.pop();
            if (node->left != NULL) {
                q.push(node->left);
            }
            if (node->right != NULL) {
                q.push(node->right);
            }
        }
    }
    return height;
}
int countLeafNodes(Node* root) {
    if (root == NULL) return 0;
    int leafCount = 0;
    queue<Node*> q;
    q.push(root);
    while (!q.empty()) {
        Node* node = q.front();
        q.pop(); 
        if (node->left == NULL && node->right == NULL) {
            leafCount++;
        }
        if (node->left != NULL) {
            q.push(node->left);
        }
        if (node->right != NULL) {
            q.push(node->right);
        }
    }
    return leafCount;
}
int sumOfNodes(Node* root) {
    if (root == NULL) return 0;
    int sum = 0;
    queue<Node*> q;
    q.push(root);
    while (!q.empty()) {
        Node* node = q.front();
        q.pop();
        sum += node->val;
        if (node->left != NULL) {
            q.push(node->left);
        }
        if (node->right != NULL) {
            q.push(node->right);
        }
    }
    return sum;
}
int main() {
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);
    cout << "Level Order Traversal: ";
    levelOrderTraversal(root);
    cout <<endl<<endl;
    cout << "Level Order Traversal:"<<endl;
    vector<vector<int>> result = levelOrder(root);
    for (auto& level : result) {
        for (int val : level) {
            cout << val << " ";
        }
        cout <<endl;
    }
    cout <<endl;
    cout << "Number of nodes: " << countNodes(root) << endl;
    cout << "Height of binary tree: " << heightOfTree(root) << endl;
    cout << "Number of leaf nodes: " << countLeafNodes(root) << endl;
    cout << "Sum of nodes: " << sumOfNodes(root) << endl;
    return 0;
}