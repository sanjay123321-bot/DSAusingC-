#include <iostream>
using namespace std;
struct node {
    int element;
    struct node* left;
    struct node* right;
};

/*To create a new node*/
struct node* createNode(int val)
{
    struct node* Node = (struct node*)malloc(sizeof(struct node));
    Node->element = val;
    Node->left = NULL;
    Node->right = NULL;

    return (Node);
}


/*function to traverse the nodes of binary tree in postorder*/
void traversePostorder(struct node* root)
{
    if (root == NULL)
        return;
    traversePostorder(root->left);
    traversePostorder(root->right);
    cout<<" "<<root->element<<" ";
}

int main()
{
    struct node* root = createNode(38);
    root->left = createNode(28);
    root->right = createNode(48);
    root->left->left = createNode(23);
    root->left->right = createNode(33);
    root->left->left->left = createNode(13);
    root->left->left->right = createNode(26);
    root->right->left = createNode(43);
    root->right->right = createNode(58);
    root->right->right->left = createNode(53);
    root->right->right->right = createNode(68);

    cout<<"\n The Postorder traversal of given binary tree is -\n";
    traversePostorder(root);
    return 0;
}
