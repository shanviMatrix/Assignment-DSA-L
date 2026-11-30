
#include <iostream>
using namespace std;

int main()
{
    int n,a[100],coins,count=0;

    cin>>n;

    for(int i=0;i<n;i++)
        cin>>a[i];

    cout<<"Enter coins: ";
    cin>>coins;

    for(int i=0;i<n;i++)
    {
        for(int j=i+1;j<n;j++)
        {
            if(a[i]>a[j])
            {
                int t=a[i];
                a[i]=a[j];
                a[j]=t;
            }
        }
    }

    for(int i=0;i<n;i++)
    {
        if(coins>=a[i])
        {
            coins=coins-a[i];
            count++;
        }
    }

    cout<<"Maximum ice cream bars: "<<count;

    return 0;
}
