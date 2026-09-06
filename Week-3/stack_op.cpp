#include <iostream>
using namespace std;

int main()
{
    int stack[5];
    int top = -1;
    int choice,x;

    while(1)
    {
        cout<<"\n1.Push\n2.Pop\n3.isEmpty\n4.isFull\n5.Display\n6.Peek\n7.Exit\n";
        cin>>choice;

        if(choice==1)
        {
            if(top==4)
                cout<<"Stack is full";
            else
            {
                cout<<"Enter value: ";
                cin>>x;
                top++;
                stack[top]=x;
            }
        }
        else if(choice==2)
        {
            if(top==-1)
                cout<<"Stack is empty";
            else
            {
                cout<<"Popped: "<<stack[top];
                top--;
            }
        }
        else if(choice==3)
        {
            if(top==-1)
                cout<<"Stack is empty";
            else
                cout<<"Stack is not empty";
        }
        else if(choice==4)
        {
            if(top==4)
                cout<<"Stack is full";
            else
                cout<<"Stack is not full";
        }
        else if(choice==5)
        {
            if(top==-1)
                cout<<"Stack is empty";
            else
            {
                for(int i=top;i>=0;i--)
                    cout<<stack[i]<<" ";
            }
        }
        else if(choice==6)
        {
            if(top==-1)
                cout<<"Stack is empty";
            else
                cout<<"Top: "<<stack[top];
        }
        else if(choice==7)
            break;
    }

    return 0;
}