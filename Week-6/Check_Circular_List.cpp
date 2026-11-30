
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

    int ch;
    cout<<"Make list circular? (1.Yes 0.No): ";
    cin>>ch;

    if(ch==1 && tail!=NULL)
        tail->next=head;

    Node *t=head;

    while(t!=NULL && t->next!=head)
        t=t->next;

    if(t!=NULL && t->next==head)
        cout<<"True";
    else
        cout<<"False";

    return 0;
}
