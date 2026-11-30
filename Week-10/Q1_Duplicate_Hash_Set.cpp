
#include <iostream>
#include <unordered_set>
using namespace std;

int main()
{
    int n,a[100];
    unordered_set<int> s;

    cout<<"Enter size: ";
    cin>>n;

    for(int i=0;i<n;i++)
    {
        cin>>a[i];

        if(s.find(a[i])!=s.end())
        {
            cout<<"true";
            return 0;
        }

        s.insert(a[i]);
    }

    cout<<"false";

    return 0;
}
