
#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node *left,*right;
};

Node* create()
{
    int x;
    cin>>x;

    if(x==-1)
        return NULL;

    Node *p=new Node;
    p->data=x;

    p->left=create();
    p->right=create();

    return p;
}

void preorder(Node *root)
{
    if(root==NULL)
        return;

    cout<<root->data<<" ";
    preorder(root->left);
    preorder(root->right);
}

void inorder(Node *root)
{
    if(root==NULL)
        return;

    inorder(root->left);
    cout<<root->data<<" ";
    inorder(root->right);
}

void postorder(Node *root)
{
    if(root==NULL)
        return;

    postorder(root->left);
    postorder(root->right);
    cout<<root->data<<" ";
}

int main()
{
    Node *root;

    cout<<"Enter tree elements (-1 for empty): ";
    root=create();

    cout<<"Preorder: ";
    preorder(root);

    cout<<"\nInorder: ";
    inorder(root);

    cout<<"\nPostorder: ";
    postorder(root);

    return 0;
}
