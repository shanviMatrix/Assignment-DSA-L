
#include <iostream>
#include <unordered_set>
using namespace std;

int main()
{
    int n,m,a[100],b[100];
    unordered_set<int> s;

    cout<<"Enter size of first array: ";
    cin>>n;

    for(int i=0;i<n;i++)
        cin>>a[i];

    cout<<"Enter size of second array: ";
    cin>>m;

    for(int i=0;i<m;i++)
        cin>>b[i];

    for(int i=0;i<n;i++)
        s.insert(a[i]);

    cout<<"Common elements: ";

    for(int i=0;i<m;i++)
    {
        if(s.find(b[i])!=s.end())
        {
            cout<<b[i]<<" ";
            s.erase(b[i]);
        }
    }

    return 0;
}
