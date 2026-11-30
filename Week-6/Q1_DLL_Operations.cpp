/* 
#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node *prev,*next;
};

int main()
{
    Node *head=NULL,*tail=NULL;
    int ch,x,pos;

    while(1)
    {
        cout<<"\n1.Insert 2.Delete 3.Search 4.Display 5.Exit\n";
        cin>>ch;

        if(ch==1)
        {
            cout<<"Enter value and position: ";
            cin>>x>>pos;

            Node *p=new Node{x,NULL,NULL};

            if(head==NULL)
                head=tail=p;
            else if(pos==1)
            {
                p->next=head;
                head->prev=p;
                head=p;
            }
            else
            {
                Node *t=head;
                for(int i=1;i<pos-1 && t->next!=NULL;i++)
                    t=t->next;

                p->next=t->next;
                p->prev=t;

                if(t->next!=NULL)
                    t->next->prev=p;
                else
                    tail=p;

                t->next=p;
            }
        }
        else if(ch==2)
        {
            cout<<"Enter value to delete: ";
            cin>>x;

            Node *t=head;
            while(t!=NULL && t->data!=x)
                t=t->next;

            if(t==NULL)
                cout<<"Not found";
            else
            {
                if(t->prev!=NULL)
                    t->prev->next=t->next;
                else
                    head=t->next;

                if(t->next!=NULL)
                    t->next->prev=t->prev;
                else
                    tail=t->prev;

                delete t;
                cout<<"Deleted";
            }
        }
        else if(ch==3)
        {
            cout<<"Enter value to search: ";
            cin>>x;

            Node *t=head;
            while(t!=NULL && t->data!=x)
                t=t->next;

            cout<<(t==NULL?"Not found":"Found");
        }
        else if(ch==4)
        {
            Node *t=head;
            while(t!=NULL)
            {
                cout<<t->data<<" ";
                t=t->next;
            }
        }
        else if(ch==5)
            break;
    }

    return 0;
}
 */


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
    int ch,x,pos;

    while(1)
    {
        cout<<"\n1.Insert 2.Delete 3.Search 4.Display 5.Exit\n";
        cin>>ch;

        if(ch==1)
        {
            cout<<"Enter value and position: ";
            cin>>x>>pos;

            Node *p=new Node{x,NULL};

            if(head==NULL)
            {
                head=tail=p;
                tail->next=head;
            }
            else if(pos==1)
            {
                p->next=head;
                head=p;
                tail->next=head;
            }
            else
            {
                Node *t=head;
                for(int i=1;i<pos-1 && t->next!=head;i++)
                    t=t->next;

                p->next=t->next;
                t->next=p;

                if(t==tail)
                    tail=p;
            }
        }
        else if(ch==2)
        {
            cout<<"Enter value to delete: ";
            cin>>x;

            if(head==NULL)
                cout<<"List is empty";
            else
            {
                Node *t=head,*prev=tail;

                do
                {
                    if(t->data==x)
                        break;
                    prev=t;
                    t=t->next;
                }while(t!=head);

                if(t->data!=x)
                    cout<<"Not found";
                else if(t==head && t==tail)
                    head=tail=NULL;
                else
                {
                    prev->next=t->next;

                    if(t==head)
                        head=t->next;

                    if(t==tail)
                        tail=prev;

                    tail->next=head;
                    delete t;
                    cout<<"Deleted";
                }
            }
        }
        else if(ch==3)
        {
            cout<<"Enter value to search: ";
            cin>>x;

            if(head==NULL)
                cout<<"Not found";
            else
            {
                Node *t=head;
                do
                {
                    if(t->data==x)
                        break;
                    t=t->next;
                }while(t!=head);

                cout<<(t->data==x?"Found":"Not found");
            }
        }
        else if(ch==4)
        {
            if(head==NULL)
                cout<<"List is empty";
            else
            {
                Node *t=head;
                do
                {
                    cout<<t->data<<" ";
                    t=t->next;
                }while(t!=head);
            }
        }
        else if(ch==5)
            break;
    }

    return 0;
}
