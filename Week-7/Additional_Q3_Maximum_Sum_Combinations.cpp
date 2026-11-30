
#include <iostream>
using namespace std;

int main()
{
    int n,a[100],b[100],sum[10000];
    int k,m=0;

    cin>>n;

    cout<<"Enter first array: ";
    for(int i=0;i<n;i++)
        cin>>a[i];

    cout<<"Enter second array: ";
    for(int i=0;i<n;i++)
        cin>>b[i];

    cout<<"Enter K: ";
    cin>>k;

    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            sum[m]=a[i]+b[j];
            m++;
        }
    }

    for(int i=0;i<m;i++)
    {
        for(int j=i+1;j<m;j++)
        {
            if(sum[j]>sum[i])
            {
                int t=sum[i];
                sum[i]=sum[j];
                sum[j]=t;
            }
        }
    }

    cout<<"Maximum combinations: ";

    for(int i=0;i<k && i<m;i++)
        cout<<sum[i]<<" ";

    return 0;
}
