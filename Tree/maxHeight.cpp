`#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = right = NULL;
    }
};

int maxDepth(Node* root) {
    // Base case
    if (root == NULL)
        return 0;
    // Recursive calls
    int leftHeight = maxDepth(root->left);
    int rightHeight = maxDepth(root->right);
    // Return maximum height
    return 1 + max(leftHeight, rightHeight);
}

int main() {
    /*
            1
           / \
          2   3
         / \
        4   5
    */

    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);

    cout << "Maximum Depth = " << maxDepth(root);

    return 0;
}