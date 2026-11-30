
#include <iostream>
using namespace std;

int main()
{
    int n,a[100],even[100],odd[100];
    int x=0,y=0;

    cin>>n;

    for(int i=0;i<n;i++)
        cin>>a[i];

    for(int i=0;i<n;i++)
    {
        if(i%2==0)
            even[x++]=a[i];
        else
            odd[y++]=a[i];
    }

    for(int i=0;i<x;i++)
    {
        for(int j=i+1;j<x;j++)
        {
            if(even[i]>even[j])
            {
                int t=even[i];
                even[i]=even[j];
                even[j]=t;
            }
        }
    }

    for(int i=0;i<y;i++)
    {
        for(int j=i+1;j<y;j++)
        {
            if(odd[i]<odd[j])
            {
                int t=odd[i];
                odd[i]=odd[j];
                odd[j]=t;
            }
        }
    }

    for(int i=0;i<x;i++)
        cout<<even[i]<<" ";

    for(int i=0;i<y;i++)
        cout<<odd[i]<<" ";

    return 0;
}
