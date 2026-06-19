//!Do for duplicate elements 
Node *deleteNode(Node *root, int target)
{
    // base case
    if (!root)
        return NULL;
    // search in left subtree
    if (root->data > target)
    {
        root->left = deleteNode(root->left, target);
    }

    // search in right subtree
    else if (root->data < target)
    {
        root->right = deleteNode(root->right, target);
    }

    // node found
    else
    {
        // 0 child (leaf node)
        if (!root->left && !root->right)
        {
            delete root;
            return NULL;
        }
        // 1 child (left child exists)
        else if (!root->right)
        {
            Node *temp = root->left;
            delete root;
            return temp;
        }

        // 1 child (right child exists)
        else if (!root->left)
        {
            Node *temp = root->right;
            delete root;
            return temp;
        }

        // 2 children
        else
        {
            // find maximum from left subtree
            Node *child = root->left;
            Node *parent = root;

            while (child->right)
            {
                parent = child;
                child = child->right;
            }
            // if maximum node is not direct left child
            if (root != parent)
            {
                parent->right = child->left;
                child->left = root->left;
                child->right = root->right;
                delete root;
                return child;
            }
            else
            { // direct left child
                child->right = root->right;
                delete root;
                return child;
            }
        }
    }
    return root;
}