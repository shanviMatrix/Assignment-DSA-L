
#include <iostream>
using namespace std;

int heap[100];
int size=0;

void push(int x)
{
    size++;
    int i=size-1;
    heap[i]=x;

    while(i>0)
    {
        int parent=(i-1)/2;

        if(heap[parent]<heap[i])
        {
            int t=heap[parent];
            heap[parent]=heap[i];
            heap[i]=t;

            i=parent;
        }
        else
            break;
    }
}

void pop()
{
    if(size==0)
    {
        cout<<"Queue is empty";
        return;
    }

    cout<<"Removed: "<<heap[0];

    heap[0]=heap[size-1];
    size--;

    int i=0;

    while(2*i+1<size)
    {
        int largest=2*i+1;

        if(2*i+2<size && heap[2*i+2]>heap[largest])
            largest=2*i+2;

        if(heap[i]<heap[largest])
        {
            int t=heap[i];
            heap[i]=heap[largest];
            heap[largest]=t;

            i=largest;
        }
        else
            break;
    }
}

void display()
{
    if(size==0)
    {
        cout<<"Queue is empty";
        return;
    }

    for(int i=0;i<size;i++)
        cout<<heap[i]<<" ";
}

int main()
{
    int ch,x;

    while(1)
    {
        cout<<"\n1.Insert\n2.Remove\n3.Display\n4.Exit\n";
        cin>>ch;

        if(ch==1)
        {
            cout<<"Enter value: ";
            cin>>x;

            if(size==100)
                cout<<"Queue is full";
            else
                push(x);
        }
        else if(ch==2)
            pop();
        else if(ch==3)
            display();
        else if(ch==4)
            break;
        else
            cout<<"Invalid choice";
    }

    return 0;
}
