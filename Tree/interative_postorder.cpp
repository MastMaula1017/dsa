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

    vector<int> postorderTraversal(TreeNode* root) {
        vector<int> postorder;

        if(root == NULL)
            return postorder;

        stack<TreeNode*> st;
        TreeNode* curr = root;

        while(curr != NULL || !st.empty()) {
            // Go to leftmost node
            if(curr != NULL) {
                st.push(curr);
                curr = curr->left;
            }
            else {
                TreeNode* temp = st.top()->right;
                // If right child does not exist
                if(temp == NULL) {
                    temp = st.top();
                    st.pop();
                    postorder.push_back(temp->val);
                    // Check if popped node was right child
                    while(!st.empty() && temp == st.top()->right) {
                        temp = st.top();
                        st.pop();
                        postorder.push_back(temp->val);
                    }
                }
                else {
                    // Move to right subtree
                    curr = temp;
                }
            }
        }

        return postorder;
    }
};

int main() {

    /*
             1
           /   \
          2     7
         /     /
        3     8
         \
          4
           \
            5
             \
              6
    */

    TreeNode* root = new TreeNode(1);

    root->left = new TreeNode(2);
    root->right = new TreeNode(7);

    root->left->left = new TreeNode(3);

    root->left->left->right = new TreeNode(4);

    root->left->left->right->right = new TreeNode(5);

    root->left->left->right->right->right = new TreeNode(6);

    root->right->left = new TreeNode(8);

    Solution obj;

    vector<int> ans = obj.postorderTraversal(root);

    cout << "Postorder Traversal: ";

    for(int x : ans) {
        cout << x << " ";
    }

    return 0;
}