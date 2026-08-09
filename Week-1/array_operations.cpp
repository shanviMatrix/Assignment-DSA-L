#include <iostream>
using namespace std;

int main()
{
    int choice;

    cout << "1. Reverse Array\n";
    cout << "2. Matrix Multiplication\n";
    cout << "3. Transpose Matrix\n";
    cout << "Enter choice: ";
    cin >> choice;

    if(choice == 1)
    {
        int a[100], n;

        cout << "Enter size: ";
        cin >> n;

        cout << "Enter elements: ";
        for(int i = 0; i < n; i++)
            cin >> a[i];

        cout << "Reverse: ";
        for(int i = n - 1; i >= 0; i--)
            cout << a[i] << " ";
    }

    else if(choice == 2)
    {
        int a[10][10], b[10][10], c[10][10];
        int r1, c1, r2, c2;

        cout << "Enter rows and columns of first matrix: ";
        cin >> r1 >> c1;

        cout << "Enter first matrix:\n";
        for(int i = 0; i < r1; i++)
            for(int j = 0; j < c1; j++)
                cin >> a[i][j];

        cout << "Enter rows and columns of second matrix: ";
        cin >> r2 >> c2;

        if(c1 != r2)
        {
            cout << "Multiplication not possible.";
            return 0;
        }

        cout << "Enter second matrix:\n";
        for(int i = 0; i < r2; i++)
            for(int j = 0; j < c2; j++)
                cin >> b[i][j];

        for(int i = 0; i < r1; i++)
            for(int j = 0; j < c2; j++)
            {
                c[i][j] = 0;
                for(int k = 0; k < c1; k++)
                    c[i][j] += a[i][k] * b[k][j];
            }

        cout << "Result:\n";
        for(int i = 0; i < r1; i++)
        {
            for(int j = 0; j < c2; j++)
                cout << c[i][j] << " ";
            cout << endl;
        }
    }

    else if(choice == 3)
    {
        int a[10][10], r, c;

        cout << "Enter rows and columns: ";
        cin >> r >> c;

        cout << "Enter matrix:\n";
        for(int i = 0; i < r; i++)
            for(int j = 0; j < c; j++)
                cin >> a[i][j];

        cout << "Transpose:\n";
        for(int j = 0; j < c; j++)
        {
            for(int i = 0; i < r; i++)
                cout << a[i][j] << " ";
            cout << endl;
        }
    }

    else
        cout << "Invalid choice.";

    return 0;
}