
#include <iostream>
using namespace std;

int pre[100],in[100],pos=0;

struct Node
{
    int data;
    Node *left,*right;
};

int find(int x,int start,int end)
{
    for(int i=start;i<=end;i++)
    {
        if(in[i]==x)
            return i;
    }

    return -1;
}

Node* build(int start,int end)
{
    if(start>end)
        return NULL;

    int x=pre[pos++];
    int k=find(x,start,end);

    Node *root=new Node;
    root->data=x;

    root->left=build(start,k-1);
    root->right=build(k+1,end);

    return root;
}

void inorderPrint(Node *root)
{
    if(root==NULL)
        return;

    inorderPrint(root->left);
    cout<<root->data<<" ";
    inorderPrint(root->right);
}

int main()
{
    int n;

    cout<<"Enter number of nodes: ";
    cin>>n;

    cout<<"Enter preorder: ";
    for(int i=0;i<n;i++)
        cin>>pre[i];

    cout<<"Enter inorder: ";
    for(int i=0;i<n;i++)
        cin>>in[i];

    Node *root=build(0,n-1);

    cout<<"Constructed tree (Inorder): ";
    inorderPrint(root);

    return 0;
}
