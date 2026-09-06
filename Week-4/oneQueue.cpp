#include <iostream>
using namespace std;

int main()
{
    int q[100], n = 0;
    int choice, x;

    while(1)
    {
        cout << "\n1. Push\n2. Pop\n3. Display\n4. Exit\n";
        cin >> choice;

        if(choice == 1)
        {
            cin >> x;

            for(int i = n; i > 0; i--)
                q[i] = q[i - 1];

            q[0] = x;
            n++;
        }
        else if(choice == 2)
        {
            if(n == 0)
                cout << "Stack is empty";
            else
            {
                cout << "Popped: " << q[0];

                for(int i = 0; i < n - 1; i++)
                    q[i] = q[i + 1];

                n--;
            }
        }
        else if(choice == 3)
        {
            if(n == 0)
                cout << "Stack is empty";
            else
            {
                for(int i = 0; i < n; i++)
                    cout << q[i] << " ";
            }
        }
        else if(choice == 4)
            break;
    }

    return 0;
}