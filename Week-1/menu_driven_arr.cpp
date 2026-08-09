#include <iostream>
using namespace std;

int main()
{
    int a[100], n = 0, ch;

    do
    {
        cout << "\n1.Create  2.Display  3.Insert  4.Delete  5.Search  6.Exit";
        cout << "\nEnter choice: ";
        cin >> ch;

        switch(ch)
        {
            case 1:
                cout << "Enter size: ";
                cin >> n;

                cout << "Enter elements: ";
                for(int i = 0; i < n; i++)
                    cin >> a[i];
                break;

            case 2:
                cout << "Array: ";
                for(int i = 0; i < n; i++)
                    cout << a[i] << " ";
                break;

            case 3:
            {
                int pos, x;
                cout << "Enter position and value: ";
                cin >> pos >> x;

                for(int i = n; i >= pos; i--)
                    a[i] = a[i - 1];

                a[pos - 1] = x;
                n++;
                break;
            }

            case 4:
            {
                int pos;
                cout << "Enter position: ";
                cin >> pos;

                for(int i = pos - 1; i < n - 1; i++)
                    a[i] = a[i + 1];

                n--;
                break;
            }

            case 5:
            {
                int x, found = 0;
                cout << "Enter element to search: ";
                cin >> x;

                for(int i = 0; i < n; i++)
                {
                    if(a[i] == x)
                    {
                        cout << "Found at position " << i + 1;
                        found = 1;
                        break;
                    }
                }

                if(found == 0)
                    cout << "Not found";
                break;
            }

            case 6:
                cout << "Exit";
                break;

            default:
                cout << "Invalid choice";
        }

    } while(ch != 6);

    return 0;
}