#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = NULL;
        right = NULL;
    }
};

Node* buildTree() {

    int x;
    cin >> x;
    // No node
    if (x == -1) {
        cout << "NULL node encountered\n";
        return NULL;
    }

    // Create node
    Node* root = new Node(x);
    cout << "Created node: " << x << endl;
    // Build left subtree
    cout << "Going to left of " << x << endl;
    root->left = buildTree();
    // Build right subtree
    cout << "Going to right of " << x << endl;
    root->right = buildTree();
    cout << "Returning node: " << x << endl;

    return root;
}

void inorder(Node* root) {

    if (root == NULL)
        return;

    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

int main() {

    cout << "Enter tree data (-1 for NULL):\n";
    Node* root = buildTree();
    cout << "\nInorder Traversal:\n";
    inorder(root);

    return 0;
}