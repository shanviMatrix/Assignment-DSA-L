
#include <iostream>
using namespace std;

void maxHeap(int a[],int n,int i)
{
    int largest=i;
    int left=2*i+1;
    int right=2*i+2;

    if(left<n && a[left]>a[largest])
        largest=left;

    if(right<n && a[right]>a[largest])
        largest=right;

    if(largest!=i)
    {
        int t=a[i];
        a[i]=a[largest];
        a[largest]=t;

        maxHeap(a,n,largest);
    }
}

void minHeap(int a[],int n,int i)
{
    int smallest=i;
    int left=2*i+1;
    int right=2*i+2;

    if(left<n && a[left]<a[smallest])
        smallest=left;

    if(right<n && a[right]<a[smallest])
        smallest=right;

    if(smallest!=i)
    {
        int t=a[i];
        a[i]=a[smallest];
        a[smallest]=t;

        minHeap(a,n,smallest);
    }
}

int main()
{
    int n,a[100],ch;

    cout<<"Enter size: ";
    cin>>n;

    cout<<"Enter elements: ";
    for(int i=0;i<n;i++)
        cin>>a[i];

    cout<<"1.Increasing Order\n2.Decreasing Order\n";
    cin>>ch;

    if(ch==1)
    {
        for(int i=n/2-1;i>=0;i--)
            maxHeap(a,n,i);

        for(int i=n-1;i>0;i--)
        {
            int t=a[0];
            a[0]=a[i];
            a[i]=t;

            maxHeap(a,i,0);
        }
    }
    else if(ch==2)
    {
        for(int i=n/2-1;i>=0;i--)
            minHeap(a,n,i);

        for(int i=n-1;i>0;i--)
        {
            int t=a[0];
            a[0]=a[i];
            a[i]=t;

            minHeap(a,i,0);
        }
    }
    else
    {
        cout<<"Invalid choice";
        return 0;
    }

    cout<<"Sorted array: ";

    for(int i=0;i<n;i++)
        cout<<a[i]<<" ";

    return 0;
}
