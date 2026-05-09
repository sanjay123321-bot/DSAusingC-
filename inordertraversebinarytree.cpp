// Inorder traversal is defined as a type of tree traversal technique which follows the Left-Root-Right pattern, such that:

/*The left subtree is traversed first
Then the root node for that subtree is traversed
Finally, the right subtree is traversed*/

#include <iostream>
using namespace std;

// Structure of a Binary Tree Node
struct Node {
    int data;
    struct Node *left, *right;
    Node(int v)
    {
        data = v;
        left = right = NULL;
    }
};

// Function to print inorder traversal
void printInorder(struct Node* node)
{
    if (node == NULL)
        return;

    // First recur on left subtree
    printInorder(node->left);

    // Now deal with the node
    cout << node->data << " ";

    // Then recur on right subtree
    printInorder(node->right);
}

// Driver code
int main()
{
    struct Node* root = new Node(40);
    root->left = new Node(30);
    root->right = new Node(50);
    root->left->left = new Node(25);
    root->left->right = new Node(35);

    /* root->left->left ->left= new Node(15);
    root->left->left->right = new Node(28);
    root->right->right = new Node(60);
    root->right->left = new Node(45);
     root->right->right->right = new Node(70);
    root->right->right->left = new Node(55);*/

    // Function call
    cout << "Inorder traversal of binary tree is: \n";
    printInorder(root);

    return 0;
}
