
#include <iostream>
using namespace std;

int main()
{
    int n,a[100];
    cin>>n;

    for(int i=0;i<n;i++)
        cin>>a[i];

    int mid=(n+1)/2;

    cout<<"First List: ";
    for(int i=0;i<mid;i++)
        cout<<a[i]<<" ";

    cout<<"\nSecond List: ";
    for(int i=mid;i<n;i++)
        cout<<a[i]<<" ";

    return 0;
}
