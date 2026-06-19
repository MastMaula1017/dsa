/* The structure of the Node is
struct Node
{
	int data;
	Node *left;
	Node *right;
	int height;
};
*/

class Solution {
	public:
	
	int getheight(Node *root)
	{
		if (!root)
			return 0;
		
		return root->height;
	}
	
	int getbalance(Node *root)
	{
		int l = getheight(root->left);
		int r = getheight(root->right);
		
		return l - r;
	}
	
	Node* leftRotate(Node *root)
	{
		Node *child = root->right;
		Node *childLeft = child->left;
		
		child->left = root;
		root->right = childLeft;
		
		// Update heights
		root->height = 1 + max(getheight(root->left),
		getheight(root->right));
		
		child->height = 1 + max(getheight(child->left),
		getheight(child->right));
		
		return child;
	}
	
	Node* rightRotate(Node *root)
	{
		Node *child = root->left;
		Node *childRight = child->right;
		
		child->right = root;
		root->left = childRight;
		
		// Update heights
		root->height = 1 + max(getheight(root->left),
		getheight(root->right));
		
		child->height = 1 + max(getheight(child->left),
		getheight(child->right));
		
		return child;
	}
	
	/* You are required to complete this method */
	Node* insertToAVL(Node* root, int key)
	{
		// Base case
		if (!root)
			{
			return new Node(key);
		}
		
		// Normal BST insertion
		if (key < root->data)
			root->left = insertToAVL(root->left, key);
		
		else if (key > root->data)
			root->right = insertToAVL(root->right, key);
		
		else
			return root;
		
		// Update height
		root->height = 1 + max(getheight(root->left),
		getheight(root->right));
		
		// Get balance factor
		int balance = getbalance(root);
		
		// LEFT LEFT CASE
		if (balance > 1 && key < root->left->data)
			{
			return rightRotate(root);
		}
		
		// RIGHT RIGHT CASE
		if (balance < -1 && key > root->right->data)
			{
			return leftRotate(root);
		}
		
		// LEFT RIGHT CASE
		if (balance > 1 && key > root->left->data)
			{
			root->left = leftRotate(root->left);
			return rightRotate(root);
		}
		
		// RIGHT LEFT CASE
		if (balance < -1 && key < root->right->data)
			{
			root->right = rightRotate(root->right);
			return leftRotate(root);
		}
		
		return root;
	}
};
