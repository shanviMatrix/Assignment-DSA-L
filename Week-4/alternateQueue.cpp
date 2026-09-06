#include <iostream>
using namespace std;

int main()
{
    int q[100],n;

    cout<<"Enter number of elements: ";
    cin>>n;

    cout<<"Enter queue elements: ";
    for(int i = 0; i < n; i++)
        cin>>q[i];

    int half=n/2;

    cout<<"Interleaved queue: ";

    for(int i = 0; i < half; i++)
        cout<<q[i]<<" "<<q[i + half]<<" ";

    return 0;
}