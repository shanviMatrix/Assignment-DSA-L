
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

int sum(Node *root)
{
    if(root==NULL)
        return 0;

    int ans=0;

    if(root->left!=NULL)
    {
        if(root->left->left==NULL && root->left->right==NULL)
            ans=root->left->data;
        else
            ans=sum(root->left);
    }

    ans=ans+sum(root->right);

    return ans;
}

int main()
{
    Node *root;

    cout<<"Enter tree elements (-1 for empty): ";
    root=create();

    cout<<"Sum of left leaves: "<<sum(root);

    return 0;
}
