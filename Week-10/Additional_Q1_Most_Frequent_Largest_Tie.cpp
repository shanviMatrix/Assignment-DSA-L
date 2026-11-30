
#include <iostream>
#include <unordered_map>
using namespace std;

int main()
{
    int n,a[100];
    unordered_map<int,int> freq;

    cin>>n;

    for(int i=0;i<n;i++)
    {
        cin>>a[i];
        freq[a[i]]++;
    }

    int ans=a[0];

    for(int i=0;i<n;i++)
    {
        if(freq[a[i]]>freq[ans])
            ans=a[i];
        else if(freq[a[i]]==freq[ans] && a[i]>ans)
            ans=a[i];
    }

    cout<<"Most frequent element: "<<ans;

    return 0;
}
