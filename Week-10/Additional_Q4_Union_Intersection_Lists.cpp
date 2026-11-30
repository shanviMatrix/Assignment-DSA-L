
#include <iostream>
#include <unordered_set>
using namespace std;

struct Node
{
    int data;
    Node *next;
};

void insert(Node *&head,int x)
{
    Node *p=new Node;
    p->data=x;
    p->next=NULL;

    if(head==NULL)
    {
        head=p;
        return;
    }

    Node *temp=head;

    while(temp->next!=NULL)
        temp=temp->next;

    temp->next=p;
}

void display(Node *head)
{
    while(head!=NULL)
    {
        cout<<head->data<<" ";
        head=head->next;
    }
}

int main()
{
    Node *head1=NULL,*head2=NULL;
    Node *uni=NULL,*inter=NULL;

    unordered_set<int> s1,s2;

    int n,x;

    cout<<"Enter size of first list: ";
    cin>>n;

    cout<<"Enter first list: ";
    for(int i=0;i<n;i++)
    {
        cin>>x;
        insert(head1,x);
        s1.insert(x);
    }

    cout<<"Enter size of second list: ";
    cin>>n;

    cout<<"Enter second list: ";
    for(int i=0;i<n;i++)
    {
        cin>>x;
        insert(head2,x);
        s2.insert(x);
    }

    Node *temp=head1;

    while(temp!=NULL)
    {
        insert(uni,temp->data);

        if(s2.find(temp->data)!=s2.end())
            insert(inter,temp->data);

        temp=temp->next;
    }

    temp=head2;

    while(temp!=NULL)
    {
        if(s1.find(temp->data)==s1.end())
            insert(uni,temp->data);

        temp=temp->next;
    }

    cout<<"Intersection: ";
    display(inter);

    cout<<"\nUnion: ";
    display(uni);

    return 0;
}
