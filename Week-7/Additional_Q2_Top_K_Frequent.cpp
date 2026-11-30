
#include <iostream>
using namespace std;

int main()
{
    int n,a[100],used[100]={0};
    int value[100],freq[100],k,m=0;

    cin>>n;

    for(int i=0;i<n;i++)
        cin>>a[i];

    cout<<"Enter K: ";
    cin>>k;

    for(int i=0;i<n;i++)
    {
        if(used[i]==1)
            continue;

        int count=0;

        for(int j=0;j<n;j++)
        {
            if(a[i]==a[j])
            {
                count++;
                used[j]=1;
            }
        }

        value[m]=a[i];
        freq[m]=count;
        m++;
    }

    for(int i=0;i<m;i++)
    {
        for(int j=i+1;j<m;j++)
        {
            if(freq[j]>freq[i])
            {
                int t=freq[i];
                freq[i]=freq[j];
                freq[j]=t;

                t=value[i];
                value[i]=value[j];
                value[j]=t;
            }
        }
    }

    cout<<"Top K elements: ";

    for(int i=0;i<k && i<m;i++)
        cout<<value[i]<<" ";

    return 0;
}
