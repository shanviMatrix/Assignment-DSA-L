
#include <iostream>
#include <unordered_set>
using namespace std;

int main()
{
    int n,a[100],target;
    unordered_set<int> s;

    cin>>n;

    for(int i=0;i<n;i++)
        cin>>a[i];

    cout<<"Enter target: ";
    cin>>target;

    for(int i=0;i<n;i++)
    {
        int x=target-a[i];

        if(s.find(x)!=s.end())
        {
            cout<<"Pair found: "<<x<<" "<<a[i];
            return 0;
        }

        s.insert(a[i]);
    }

    cout<<"Pair not found";

    return 0;
}
