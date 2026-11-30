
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

void convert(Node *root,Node *&head,Node *&prev)
{
    if(root==NULL)
        return;

    Node *right=root->right;

    convert(root->left,head,prev);

    root->left=prev;

    if(prev==NULL)
        head=root;
    else
        prev->right=root;

    prev=root;

    convert(right,head,prev);
}

Node* merge(Node *a,Node *b)
{
    Node dummy;
    Node *tail=&dummy;

    while(a!=NULL && b!=NULL)
    {
        if(a->data<b->data)
        {
            tail->right=a;
            a=a->right;
        }
        else
        {
            tail->right=b;
            b=b->right;
        }

        tail->right->left=tail;
        tail=tail->right;
    }

    if(a!=NULL)
    {
        tail->right=a;
        a->left=tail;
    }

    if(b!=NULL)
    {
        tail->right=b;
        b->left=tail;
    }

    Node *head=dummy.right;

    if(head!=NULL)
        head->left=NULL;

    return head;
}

int main()
{
    Node *root1=NULL,*root2=NULL;
    Node *head1=NULL,*head2=NULL;
    Node *prev1=NULL,*prev2=NULL;

    int n,x;

    cout<<"Enter number of elements in first BST: ";
    cin>>n;

    cout<<"Enter first BST elements: ";
    for(int i=0;i<n;i++)
    {
        cin>>x;
        root1=insert(root1,x);
    }

    cout<<"Enter number of elements in second BST: ";
    cin>>n;

    cout<<"Enter second BST elements: ";
    for(int i=0;i<n;i++)
    {
        cin>>x;
        root2=insert(root2,x);
    }

    convert(root1,head1,prev1);
    convert(root2,head2,prev2);

    Node *head=merge(head1,head2);

    cout<<"Merged Doubly Linked List: ";

    while(head!=NULL)
    {
        cout<<head->data<<" <-> ";
        head=head->right;
    }

    cout<<"NULL";

    return 0;
}
