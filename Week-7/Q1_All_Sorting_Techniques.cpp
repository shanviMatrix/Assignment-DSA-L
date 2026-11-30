
#include <iostream>
using namespace std;

void display(int a[],int n)
{
    for(int i=0;i<n;i++)
        cout<<a[i]<<" ";
}

void selectionSort(int a[],int n)
{
    for(int i=0;i<n-1;i++)
    {
        int min=i;

        for(int j=i+1;j<n;j++)
            if(a[j]<a[min])
                min=j;

        int t=a[i];
        a[i]=a[min];
        a[min]=t;
    }
}

void insertionSort(int a[],int n)
{
    for(int i=1;i<n;i++)
    {
        int x=a[i],j=i-1;

        while(j>=0 && a[j]>x)
        {
            a[j+1]=a[j];
            j--;
        }

        a[j+1]=x;
    }
}

void bubbleSort(int a[],int n)
{
    for(int i=0;i<n-1;i++)
    {
        for(int j=0;j<n-i-1;j++)
        {
            if(a[j]>a[j+1])
            {
                int t=a[j];
                a[j]=a[j+1];
                a[j+1]=t;
            }
        }
    }
}

int partition(int a[],int low,int high)
{
    int pivot=a[high];
    int i=low-1;

    for(int j=low;j<high;j++)
    {
        if(a[j]<pivot)
        {
            i++;
            int t=a[i];
            a[i]=a[j];
            a[j]=t;
        }
    }

    int t=a[i+1];
    a[i+1]=a[high];
    a[high]=t;

    return i+1;
}

void quickSort(int a[],int low,int high)
{
    if(low<high)
    {
        int p=partition(a,low,high);
        quickSort(a,low,p-1);
        quickSort(a,p+1,high);
    }
}

void merge(int a[],int l,int m,int r)
{
    int b[100],i=l,j=m+1,k=0;

    while(i<=m && j<=r)
    {
        if(a[i]<a[j])
            b[k++]=a[i++];
        else
            b[k++]=a[j++];
    }

    while(i<=m)
        b[k++]=a[i++];

    while(j<=r)
        b[k++]=a[j++];

    for(i=l,k=0;i<=r;i++,k++)
        a[i]=b[k];
}

void mergeSort(int a[],int l,int r)
{
    if(l<r)
    {
        int m=(l+r)/2;
        mergeSort(a,l,m);
        mergeSort(a,m+1,r);
        merge(a,l,m,r);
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

    cout<<"1.Selection Sort\n2.Insertion Sort\n3.Bubble Sort\n4.Merge Sort\n5.Quick Sort\n";
    cout<<"Enter choice: ";
    cin>>ch;

    if(ch==1)
        selectionSort(a,n);
    else if(ch==2)
        insertionSort(a,n);
    else if(ch==3)
        bubbleSort(a,n);
    else if(ch==4)
        mergeSort(a,0,n-1);
    else if(ch==5)
        quickSort(a,0,n-1);
    else
    {
        cout<<"Invalid choice";
        return 0;
    }

    cout<<"Sorted array: ";
    display(a,n);

    return 0;
}
