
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

Node* searchRecursive(Node *root,int x)
{
    if(root==NULL || root->data==x)
        return root;

    if(x<root->data)
        return searchRecursive(root->left,x);

    return searchRecursive(root->right,x);
}

Node* searchIterative(Node *root,int x)
{
    while(root!=NULL)
    {
        if(root->data==x)
            return root;

        if(x<root->data)
            root=root->left;
        else
            root=root->right;
    }

    return NULL;
}

Node* minimum(Node *root)
{
    while(root->left!=NULL)
        root=root->left;

    return root;
}

Node* maximum(Node *root)
{
    while(root->right!=NULL)
        root=root->right;

    return root;
}

Node* successor(Node *root,int x)
{
    Node *p=searchRecursive(root,x);

    if(p==NULL)
        return NULL;

    if(p->right!=NULL)
        return minimum(p->right);

    Node *ans=NULL;

    while(root!=NULL)
    {
        if(x<root->data)
        {
            ans=root;
            root=root->left;
        }
        else
            root=root->right;
    }

    return ans;
}

Node* predecessor(Node *root,int x)
{
    Node *p=searchRecursive(root,x);

    if(p==NULL)
        return NULL;

    if(p->left!=NULL)
        return maximum(p->left);

    Node *ans=NULL;

    while(root!=NULL)
    {
        if(x>root->data)
        {
            ans=root;
            root=root->right;
        }
        else
            root=root->left;
    }

    return ans;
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

    cout<<"Enter value to search: ";
    cin>>x;

    cout<<"Recursive Search: ";
    cout<<(searchRecursive(root,x)?"Found":"Not Found");

    cout<<"\nNon-Recursive Search: ";
    cout<<(searchIterative(root,x)?"Found":"Not Found");

    cout<<"\nMinimum: "<<minimum(root)->data;
    cout<<"\nMaximum: "<<maximum(root)->data;

    Node *s=successor(root,x);
    Node *p=predecessor(root,x);

    if(s!=NULL)
        cout<<"\nSuccessor: "<<s->data;
    else
        cout<<"\nNo Successor";

    if(p!=NULL)
        cout<<"\nPredecessor: "<<p->data;
    else
        cout<<"\nNo Predecessor";

    return 0;
}
