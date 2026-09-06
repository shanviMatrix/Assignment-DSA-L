#include <iostream>
using namespace std;

int main()
{
    int q[5],front=-1,rear=-1;
    int choice,value;

    do
    {
        cout<<"\n1. Enqueue";
        cout<<"\n2. Dequeue";
        cout<<"\n3. isEmpty";
        cout<<"\n4. isFull";
        cout<<"\n5. Display";
        cout<<"\n6. Peek";
        cout<<"\n7. Exit";
        cout<<"\nEnter choice: ";
        cin>>choice;

        if(choice==1)
        {
            if(rear==4)
                cout<<"Queue is full";
            else
            {
                cout<<"Enter value: ";
                cin>>value;

                if(front==-1)
                    front=0;

                rear++;
                q[rear]=value;
            }
        }

        else if(choice==2)
        {
            if(front==-1||front>rear)
                cout<<"Queue is empty";
            else
            {
                cout<<"Deleted: "<<q[front]<< endl;
                front++;
            }
        }

        else if(choice==3)
        {
            if(front==-1||front>rear)
                cout<<"Queue is empty";
            else
                cout<<"Queue is not empty";
        }

        else if(choice==4)
        {
            if(rear==4)
                cout<<"Queue is full";
            else
                cout<<"Queue is not full";
        }

        else if(choice==5)
        {
            if(front==-1||front>rear)
                cout<<"Queue is empty";
            else
            {
                cout<<"Queue: ";
                for(int i=front;i<=rear;i++)
                    cout<<q[i]<<" ";
            }
        }

        else if(choice==6)
        {
            if(front==-1||front>rear)
                cout<<"Queue is empty";
            else
                cout<<"Front: "<<q[front];
        }

    } 
    while(choice !=7);

    return 0;
}









