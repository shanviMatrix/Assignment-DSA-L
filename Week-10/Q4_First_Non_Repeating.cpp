
#include <iostream>
#include <unordered_map>
using namespace std;

int main()
{
    int n,a[100];
    unordered_map<int,int> freq;

    cout<<"Enter size: ";
    cin>>n;

    for(int i=0;i<n;i++)
    {
        cin>>a[i];
        freq[a[i]]++;
    }

    for(int i=0;i<n;i++)
    {
        if(freq[a[i]]==1)
        {
            cout<<"First non-repeating element: "<<a[i];
            return 0;
        }
    }

    cout<<"No non-repeating element";

    return 0;
}
