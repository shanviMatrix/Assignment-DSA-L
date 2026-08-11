#include <iostream>
using namespace std;

int main()
{
    int arr[] = {10, 20, 30, 40, 50, 60, 70};
    int n = 7;
    int target;

    cout << "Enter target: ";
    cin >> target;

    int min = 0;
    int max = n - 1;

    while(min <= max)
    {
        int mid = (min + max) / 2;

        if(arr[mid] == target)
        {
            cout << "Yes, location: " << mid;
            return 0;
        }

        if(arr[mid] < target)
        {
            min = mid + 1;
        }
        else
        {
            max = mid - 1;
        }
    }

    cout << "Not present";

    return 0;
}