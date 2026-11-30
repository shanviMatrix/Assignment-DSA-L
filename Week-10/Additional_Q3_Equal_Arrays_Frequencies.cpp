
#include <iostream>
#include <unordered_map>
using namespace std;

int main()
{
    int n,a[100],b[100];
    unordered_map<int,int> freq;

    cout<<"Enter size: ";
    cin>>n;

    cout<<"Enter first array: ";
    for(int i=0;i<n;i++)
    {
        cin>>a[i];
        freq[a[i]]++;
    }

    cout<<"Enter second array: ";
    for(int i=0;i<n;i++)
    {
        cin>>b[i];
        freq[b[i]]--;
    }

    for(int i=0;i<n;i++)
    {
        if(freq[a[i]]!=0)
        {
            cout<<"Arrays are not equal";
            return 0;
        }
    }

    cout<<"Arrays are equal";

    return 0;
}
