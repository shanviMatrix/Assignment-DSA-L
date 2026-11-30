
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

    int count=0;

    if(head!=NULL)
    {
        Node *t=head;

        do
        {
            count++;
            t=t->next;
        }while(t!=head);
    }

    cout<<"Size of Circular Linked List: "<<count;

    return 0;
}
