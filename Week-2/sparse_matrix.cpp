#include <iostream>
using namespace std;

int main()
{
    int a[20][3], b[20][3], c[50][3];
    int choice, n1, n2;

    cout << "1. Transpose\n";
    cout << "2. Addition\n";
    cout << "3. Multiplication\n";
    cout << "Enter choice: ";
    cin >> choice;

    // Transpose
    if(choice == 1)
    {
        cout << "Enter rows, columns and non-zero elements: ";
        cin >> a[0][0] >> a[0][1] >> a[0][2];

        for(int i = 1; i <= a[0][2]; i++)
            cin >> a[i][0] >> a[i][1] >> a[i][2];

        cout << "Transpose:\n";

        cout << a[0][1] << " " << a[0][0]
             << " " << a[0][2] << endl;

        for(int col = 0; col < a[0][1]; col++)
        {
            for(int i = 1; i <= a[0][2]; i++)
            {
                if(a[i][1] == col)
                    cout << a[i][1] << " "
                         << a[i][0] << " "
                         << a[i][2] << endl;
            }
        }
    }

    // Addition
    else if(choice == 2)
    {
        cout << "Enter rows, columns and non-zero elements of first matrix: ";
        cin >> a[0][0] >> a[0][1] >> a[0][2];

        n1 = a[0][2];

        for(int i = 1; i <= n1; i++)
            cin >> a[i][0] >> a[i][1] >> a[i][2];

        cout << "Enter rows, columns and non-zero elements of second matrix: ";
        cin >> b[0][0] >> b[0][1] >> b[0][2];

        n2 = b[0][2];

        if(a[0][0] != b[0][0] || a[0][1] != b[0][1])
        {
            cout << "Addition not possible";
            return 0;
        }

        for(int i = 0; i < 3; i++)
            c[0][i] = a[0][i];

        int i = 1, j = 1, k = 1;

        while(i <= n1 && j <= n2)
        {
            if(a[i][0] == b[j][0] &&
               a[i][1] == b[j][1])
            {
                c[k][0] = a[i][0];
                c[k][1] = a[i][1];
                c[k][2] = a[i][2] + b[j][2];

                i++;
                j++;
                k++;
            }
            else if(a[i][0] < b[j][0] ||
                   (a[i][0] == b[j][0] && a[i][1] < b[j][1]))
            {
                c[k][0] = a[i][0];
                c[k][1] = a[i][1];
                c[k][2] = a[i][2];

                i++;
                k++;
            }
            else
            {
                c[k][0] = b[j][0];
                c[k][1] = b[j][1];
                c[k][2] = b[j][2];

                j++;
                k++;
            }
        }

        while(i <= n1)
        {
            c[k][0] = a[i][0];
            c[k][1] = a[i][1];
            c[k][2] = a[i][2];

            i++;
            k++;
        }

        while(j <= n2)
        {
            c[k][0] = b[j][0];
            c[k][1] = b[j][1];
            c[k][2] = b[j][2];

            j++;
            k++;
        }

        c[0][2] = k - 1;

        cout << "Result:\n";

        for(int i = 0; i < k; i++)
            cout << c[i][0] << " "
                 << c[i][1] << " "
                 << c[i][2] << endl;
    }

    else if(choice == 3)
    {
        cout << "Enter rows, columns and non-zero elements of first matrix: ";
        cin >> a[0][0] >> a[0][1] >> a[0][2];

        n1 = a[0][2];

        for(int i = 1; i <= n1; i++)
            cin >> a[i][0] >> a[i][1] >> a[i][2];

        cout << "Enter rows, columns and non-zero elements of second matrix: ";
        cin >> b[0][0] >> b[0][1] >> b[0][2];

        n2 = b[0][2];

        if(a[0][1] != b[0][0])
        {
            cout << "Multiplication not possible";
            return 0;
        }

        c[0][0] = a[0][0];
        c[0][1] = b[0][1];

        int k = 1;

        for(int i = 1; i <= n1; i++)
        {
            for(int j = 1; j <= n2; j++)
            {
                if(a[i][1] == b[j][0])
                {
                    c[k][0] = a[i][0];
                    c[k][1] = b[j][1];
                    c[k][2] = a[i][2] * b[j][2];
                    k++;
                }
            }
        }

        c[0][2] = k - 1;

        cout << "Result:\n";

        for(int i = 0; i < k; i++)
            cout << c[i][0] << " "
                 << c[i][1] << " "
                 << c[i][2] << endl;
    }

    else
        cout << "Invalid choice";

    return 0;
}