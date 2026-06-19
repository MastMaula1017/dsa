#include <iostream>
#include <vector>
#include <stack>
using namespace std;
// Definition of Tree Node
class TreeNode {
public:
    int val;
    TreeNode* left;
    TreeNode* right;

    TreeNode(int data) {
        val = data;
        left = NULL;
        right = NULL;
    }
};

class Solution {
public:

    vector<int> preorderTraversal(TreeNode* root) {

        vector<int> preorder;
        // If tree is empty
        if(root == NULL)
            return preorder;
        // Stack for DFS
        stack<TreeNode*> st;
        // Push root node
        st.push(root);
        while(!st.empty()) {
            // Get top node
            TreeNode* current = st.top();
            // Remove it from stack
            st.pop();
            // Store node value
            preorder.push_back(current->val);
            // Push right child first
            if(current->right != NULL) {
                st.push(current->right);
            }
            // Push left child second
            if(current->left != NULL) {
                st.push(current->left);
            }
        }

        return preorder;
    }
};

int main() {

    /*
            1
          /   \
         2     3
        / \
       4   5
    */

    TreeNode* root = new TreeNode(1);

    root->left = new TreeNode(2);
    root->right = new TreeNode(3);

    root->left->left = new TreeNode(4);
    root->left->right = new TreeNode(5);

    Solution obj;

    vector<int> ans = obj.preorderTraversal(root);

    cout << "Preorder Traversal: ";

    for(int x : ans) {
        cout << x << " ";
    }

    return 0;
}