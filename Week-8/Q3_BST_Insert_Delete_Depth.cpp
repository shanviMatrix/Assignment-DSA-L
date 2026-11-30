
#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node *left,*right;
};

Node* insert(Node *root,int x)
{
    if(root==NULL)
    {
        Node *p=new Node;
        p->data=x;
        p->left=NULL;
        p->right=NULL;
        return p;
    }

    if(x<root->data)
        root->left=insert(root->left,x);
    else if(x>root->data)
        root->right=insert(root->right,x);

    return root;
}

Node* minimum(Node *root)
{
    while(root->left!=NULL)
        root=root->left;

    return root;
}

Node* deleteNode(Node *root,int x)
{
    if(root==NULL)
        return NULL;

    if(x<root->data)
        root->left=deleteNode(root->left,x);
    else if(x>root->data)
        root->right=deleteNode(root->right,x);
    else
    {
        if(root->left==NULL)
            return root->right;

        if(root->right==NULL)
            return root->left;

        Node *p=minimum(root->right);
        root->data=p->data;
        root->right=deleteNode(root->right,p->data);
    }

    return root;
}

int maxDepth(Node *root)
{
    if(root==NULL)
        return 0;

    int a=maxDepth(root->left);
    int b=maxDepth(root->right);

    return 1+(a>b?a:b);
}

int minDepth(Node *root)
{
    if(root==NULL)
        return 0;

    if(root->left==NULL)
        return 1+minDepth(root->right);

    if(root->right==NULL)
        return 1+minDepth(root->left);

    int a=minDepth(root->left);
    int b=minDepth(root->right);

    return 1+(a<b?a:b);
}

void inorder(Node *root)
{
    if(root==NULL)
        return;

    inorder(root->left);
    cout<<root->data<<" ";
    inorder(root->right);
}

int main()
{
    Node *root=NULL;
    int n,x;

    cout<<"Enter number of elements: ";
    cin>>n;

    cout<<"Enter elements: ";
    for(int i=0;i<n;i++)
    {
        cin>>x;
        root=insert(root,x);
    }

    cout<<"BST: ";
    inorder(root);

    cout<<"\nEnter element to delete: ";
    cin>>x;

    root=deleteNode(root,x);

    cout<<"After deletion: ";
    inorder(root);

    cout<<"\nMaximum depth: "<<maxDepth(root);
    cout<<"\nMinimum depth: "<<minDepth(root);

    return 0;
}
