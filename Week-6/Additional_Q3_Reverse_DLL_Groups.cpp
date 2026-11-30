
#include <iostream>
using namespace std;

int main()
{
    int n,k,a[100];

    cin>>n;

    for(int i=0;i<n;i++)
        cin>>a[i];

    cin>>k;

    for(int i=0;i<n;i=i+k)
    {
        int left=i;
        int right=i+k-1;

        if(right>=n)
            right=n-1;

        while(left<right)
        {
            int temp=a[left];
            a[left]=a[right];
            a[right]=temp;

            left++;
            right--;
        }
    }

    for(int i=0;i<n;i++)
        cout<<a[i]<<" ";

    return 0;
}
