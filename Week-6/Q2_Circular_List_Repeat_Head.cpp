
#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node *next;
};

int main()
{
    Node *head=NULL,*tail=NULL;
    int n,x;

    cout<<"Enter number of nodes: ";
    cin>>n;

    for(int i=0;i<n;i++)
    {
        cin>>x;
        Node *p=new Node{x,NULL};

        if(head==NULL)
            head=p;
        else
            tail->next=p;

        tail=p;
    }

    if(tail!=NULL)
        tail->next=head;

    if(head!=NULL)
    {
        Node *t=head;

        do
        {
            cout<<t->data<<" ";
            t=t->next;
        }while(t!=head);

        cout<<head->data;
    }

    return 0;
}
