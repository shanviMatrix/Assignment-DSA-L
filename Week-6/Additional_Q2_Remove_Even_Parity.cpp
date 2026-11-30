
#include <iostream>
using namespace std;

int main()
{
    int n,x;

    cin>>n;

    for(int i=0;i<n;i++)
    {
        cin>>x;
        int temp=x,count=0;

        while(temp>0)
        {
            count+=temp%2;
            temp=temp/2;
        }

        if(count%2==1)
            cout<<x<<" ";
    }

    return 0;
}
