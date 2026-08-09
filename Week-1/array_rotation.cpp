#include <iostream>
using namespace std;

int main()
{
    int arr[100];
    int n, k, choice;

    cout << "Enter number of elements: ";
    cin >> n;

    cout << "Enter array elements:\n";
    for(int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    cout << "Enter K: ";
    cin >> k;

    k = k % n;

    cout << "\n1. Left Rotation\n";
    cout << "2. Right Rotation\n";
    cout << "Enter your choice: ";
    cin >> choice;

    if(choice == 1)
    {
        cout << "Array after left rotation:\n";

        for(int i = k; i < n; i++)
        {
            cout << arr[i] << " ";
        }

        for(int i = 0; i < k; i++)
        {
            cout << arr[i] << " ";
        }
    }
    else if(choice == 2)
    {
        cout << "Array after right rotation:\n";

        for(int i = n - k; i < n; i++)
        {
            cout << arr[i] << " ";
        }

        for(int i = 0; i < n - k; i++)
        {
            cout << arr[i] << " ";
        }
    }
    else
    {
        cout << "Invalid choice.";
    }

    cout << endl;

    return 0;
}