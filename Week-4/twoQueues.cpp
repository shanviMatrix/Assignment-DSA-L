#include <iostream>
using namespace std;

int main()
{
    int q1[100], q2[100];
    int n1 = 0, n2 = 0;
    int choice, x;

    while(1)
    {
        cout << "\n1. Push\n2. Pop\n3. Display\n4. Exit\n";
        cin >> choice;

        if(choice == 1)
        {
            cin >> x;
            q2[0] = x;

            for(int i = 0; i < n1; i++)
                q2[i + 1] = q1[i];
            n2 = n1 + 1;

            for(int i = 0; i < n2; i++)
                q1[i] = q2[i];
            n1 = n2;
        }
        else if(choice == 2)
        {
            if(n1 == 0)
                cout << "Stack is empty";
            else
            {
                cout << "Popped: " << q1[0];

                for(int i = 0; i < n1 - 1; i++)
                    q1[i] = q1[i + 1];

                n1--;
            }
        }
        else if(choice == 3)
        {
            if(n1 == 0)
                cout << "Stack is empty";
            else
            {
                for(int i = 0; i < n1; i++)
                    cout << q1[i] << " ";
            }
        }
        else if(choice == 4)
            break;
    }

    return 0;
}