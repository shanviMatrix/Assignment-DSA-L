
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
        if(freq[a[i]]!=0)
        {
            cout<<a[i]<<" -> "<<freq[a[i]]<<" times"<<endl;
            freq[a[i]]=0;
        }
    }

    return 0;
}
