
#include <iostream>
using namespace std;

struct Node
{
    char data;
    Node *prev,*next;
};

int main()
{
    Node *head=NULL,*tail=NULL;
    int n;
    char x;

    cout<<"Enter number of characters: ";
    cin>>n;

    for(int i=0;i<n;i++)
    {
        cin>>x;
        Node *p=new Node{x,tail,NULL};

        if(head==NULL)
            head=p;
        else
            tail->next=p;

        tail=p;
    }

    Node *left=head,*right=tail;
    bool flag=true;

    while(left!=right && left->prev!=right)
    {
        if(left->data!=right->data)
        {
            flag=false;
            break;
        }

        left=left->next;
        right=right->prev;
    }

    if(flag)
        cout<<"True";
    else
        cout<<"False";

    return 0;
}
