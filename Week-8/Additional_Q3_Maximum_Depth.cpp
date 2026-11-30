
#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node *left,*right;
};

Node* createTree(int a[],int n)
{
    if(n==0 || a[0]==-1)
        return NULL;

    Node *root=new Node;
    root->data=a[0];
    root->left=NULL;
    root->right=NULL;

    Node *q[1000];
    int front=0,rear=0,i=1;

    q[rear++]=root;

    while(front<rear && i<n)
    {
        Node *p=q[front++];

        if(i<n && a[i]!=-1)
        {
            p->left=new Node;
            p->left->data=a[i];
            p->left->left=NULL;
            p->left->right=NULL;
            q[rear++]=p->left;
        }
        i++;

        if(i<n && a[i]!=-1)
        {
            p->right=new Node;
            p->right->data=a[i];
            p->right->left=NULL;
            p->right->right=NULL;
            q[rear++]=p->right;
        }
        i++;
    }

    return root;
}

int depth(Node *root)
{
    if(root==NULL)
        return 0;

    int left=depth(root->left);
    int right=depth(root->right);

    return 1+(left>right?left:right);
}

int main()
{
    int t,n,a[1000];

    cin>>t;

    while(t--)
    {
        cin>>n;

        for(int i=0;i<n;i++)
            cin>>a[i];

        Node *root=createTree(a,n);

        cout<<depth(root)<<endl;
    }

    return 0;
}
