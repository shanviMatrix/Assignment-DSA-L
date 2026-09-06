#include <iostream>
using namespace std;

int main()
{
    int q[5], front=-1,rear=-1;
    int choice, x;

    while(1)
    {
        cout << "\n1.Enqueue\n2.Dequeue\n3.isEmpty\n4.isFull\n5.Display\n6.Peek\n7.Exit\n";
        cin >> choice;

        if(choice == 1)
        {
            if((rear + 1) % 5 == front)
                cout << "Queue is full";
            else
            {
                cin >> x;

                if(front == -1)
                    front = 0;

                rear = (rear + 1) % 5;
                q[rear] = x;
            }
        }
        else if(choice == 2)
        {
            if(front == -1)
                cout << "Queue is empty";
            else
            {
                cout << "Deleted: " << q[front];

                if(front == rear)
                    front = rear = -1;
                else
                    front = (front + 1) % 5;
            }
        }
        else if(choice == 3)
        {
            if(front == -1)
                cout << "Queue is empty";
            else
                cout << "Queue is not empty";
        }
        else if(choice == 4)
        {
            if((rear + 1) % 5 == front)
                cout << "Queue is full";
            else
                cout << "Queue is not full";
        }
        else if(choice == 5)
        {
            if(front == -1)
                cout << "Queue is empty";
            else
            {
                int i = front;

                while(1)
                {
                    cout << q[i] << " ";

                    if(i == rear)
                        break;

                    i = (i + 1) % 5;
                }
            }
        }
        else if(choice == 6)
        {
            if(front == -1)
                cout << "Queue is empty";
            else
                cout << "Front: " << q[front];
        }
        else if(choice == 7)
            break;
    }

    return 0;
}