
#include <iostream>
#include <unordered_set>
using namespace std;

struct Node
{
    int data;
    Node *next;
};

int main()
{
    int n,x,pos;
    Node *head=NULL,*tail=NULL,*p;
    Node *target=NULL;

    cout<<"Enter number of nodes: ";
    cin>>n;

    for(int i=1;i<=n;i++)
    {
        cin>>x;

        p=new Node;
        p->data=x;
        p->next=NULL;

        if(head==NULL)
            head=p;
        else
            tail->next=p;

        tail=p;

        if(i==1)
            target=p;
    }

    cout<<"Enter position to connect last node (0 for no loop): ";
    cin>>pos;

    if(pos>0)
    {
        target=head;

        for(int i=1;i<pos;i++)
            target=target->next;

        tail->next=target;
    }

    unordered_set<Node*> s;
    p=head;

    while(p!=NULL)
    {
        if(s.find(p)!=s.end())
        {
            cout<<"Loop found";
            return 0;
        }

        s.insert(p);
        p=p->next;
    }

    cout<<"No loop";

    return 0;
}
