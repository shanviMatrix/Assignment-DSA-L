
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

bool checkBST(Node *root,long long min,long long max)
{
    if(root==NULL)
        return true;

    if(root->data<=min || root->data>=max)
        return false;

    return checkBST(root->left,min,root->data) &&
           checkBST(root->right,root->data,max);
}

int main()
{
    Node *root;

    cout<<"Enter tree elements (-1 for empty): ";
    root=create();

    if(checkBST(root,-10000000000LL,10000000000LL))
        cout<<"It is a BST";
    else
        cout<<"It is not a BST";

    return 0;
}
