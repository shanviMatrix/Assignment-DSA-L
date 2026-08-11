#include <iostream>
using namespace std;

int main()
{
    int n, choice;

    cout << "Enter size of matrix: ";
    cin >> n;

    cout << "\n1. Diagonal Matrix";
    cout << "\n2. Tri-diagonal Matrix";
    cout << "\n3. Lower Triangular Matrix";
    cout << "\n4. Upper Triangular Matrix";
    cout << "\n5. Symmetric Matrix";

    cout << "\nEnter choice: ";
    cin >> choice;

    if(choice == 1)
    {
        int a[100];

        cout << "Enter diagonal elements:\n";

        for(int i = 0; i < n; i++)
            cin >> a[i];

        cout << "Matrix:\n";

        for(int i = 0; i < n; i++)
        {
            for(int j = 0; j < n; j++)
            {
                if(i == j)
                    cout << a[i] << " ";
                else
                    cout << "0 ";
            }
            cout << endl;
        }
    }

    else if(choice == 2)
    {
        int a[300];

        cout << "Enter non-zero elements row wise:\n";

        for(int i = 0; i < 3 * n - 2; i++)
            cin >> a[i];

        int k = 0;

        for(int i = 0; i < n; i++)
        {
            for(int j = 0; j < n; j++)
            {
                if(i == j || i == j + 1 || i == j - 1)
                    cout << a[k++] << " ";
                else
                    cout << "0 ";
            }
            cout << endl;
        }
    }

    else if(choice == 3)
    {
        int a[1000];
        int k = 0;

        cout << "Enter lower triangular elements:\n";

        for(int i = 0; i < n; i++)
            for(int j = 0; j <= i; j++)
                cin >> a[k++];

        k = 0;

        for(int i = 0; i < n; i++)
        {
            for(int j = 0; j < n; j++)
            {
                if(i >= j)
                    cout << a[k++] << " ";
                else
                    cout << "0 ";
            }
            cout << endl;
        }
    }

    else if(choice == 4)
    {
        int a[1000];
        int k = 0;

        cout << "Enter upper triangular elements:\n";

        for(int i = 0; i < n; i++)
            for(int j = i; j < n; j++)
                cin >> a[k++];

        k = 0;

        for(int i = 0; i < n; i++)
        {
            for(int j = 0; j < n; j++)
            {
                if(i <= j)
                    cout << a[k++] << " ";
                else
                    cout << "0 ";
            }
            cout << endl;
        }
    }

    else if(choice == 5)
    {
        int a[100][100];

        cout << "Enter upper half including diagonal:\n";

        for(int i = 0; i < n; i++)
        {
            for(int j = i; j < n; j++)
                cin >> a[i][j];
        }

        cout << "Symmetric matrix:\n";

        for(int i = 0; i < n; i++)
        {
            for(int j = 0; j < n; j++)
            {
                if(i <= j)
                    cout << a[i][j] << " ";
                else
                    cout << a[j][i] << " ";
            }
            cout << endl;
        }
    }

    return 0;
}