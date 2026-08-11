#include <iostream>
using namespace std;

int main()
{
    int a[100], n, count = 0;

    cout << "Enter size: ";
    cin >> n;

    cout << "Enter elements: ";
    for(int i = 0; i < n; i++)
        cin >> a[i];

    for(int i = 0; i < n; i++)
    {
        int found = 0;

        for(int j = 0; j < i; j++)
        {
            if(a[i] == a[j])
            {
                found = 1;
                break;
            }
        }

        if(found == 0)
            count++;
    }

    cout << "Total distinct elements: " << count;

    return 0;
}