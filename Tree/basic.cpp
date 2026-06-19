#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* left, *right;

    Node(int value) {
        data = value;
        left=right=NULL;

    }
};
//*DFS Traversals
//!1. Inorder (Left Root Right)
//?inorder traversal of BST gives sorted order
void inorder(Node* root) {
    if(root == NULL)
        return;

    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}
//!2. Preorder (Root Left Right)
void preorder(Node* root) {
    if(root == NULL)
        return;

    cout << root->data << " ";
    preorder(root->left);
    preorder(root->right);
}
//!3. Postorder (Left Right Root)
void postorder(Node* root) {
    if(root == NULL)
        return;

    postorder(root->left);
    postorder(root->right);
    cout << root->data << " ";
}
//*BFS / Level Order Traversal
#include <queue>

void levelOrder(Node* root) {
    queue<Node*> q;

    q.push(root);

    while(!q.empty()) {
        Node* current = q.front();
        q.pop();

        cout << current->data << " ";

        if(current->left != NULL)
            q.push(current->left);

        if(current->right)
            q.push(current->right);
    }
}

//!OR

int main()
{
    int x;
    cout<<"Enter the root element: ";
    cin>>x;
    int first,second;
    queue<Node*>q;
    Node *root = new Node(x);
    q.push(root);

    //Build tree
    while(!q.empty())
    {
        Node *temp = q.front();
        q.pop();
        cin>>first; //left node ki value
        //left node
        if(first!=-1)
        {
            cout<<"Enter the left value of "<<temp->data<<" : ";
            temp->left = new Node(first);
            q.push(temp->left);
        }
        //right node
        if(second!=-1){
            cout<<"Enter the left value of "<<temp->data<<" : ";
            temp->right = new Node(second);
            q.push(temp->right);
        }
    }
}