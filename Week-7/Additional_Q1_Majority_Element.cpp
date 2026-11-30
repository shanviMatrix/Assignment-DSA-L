
#include <iostream>
using namespace std;

int main()
{
    int n,a[100],count=0,x=0;

    cin>>n;

    for(int i=0;i<n;i++)
        cin>>a[i];

    for(int i=0;i<n;i++)
    {
        if(count==0)
            x=a[i];

        if(a[i]==x)
            count++;
        else
            count--;
    }

    count=0;

    for(int i=0;i<n;i++)
        if(a[i]==x)
            count++;

    if(count>n/2)
        cout<<"Majority element: "<<x;
    else
        cout<<"No majority element";

    return 0;
}
