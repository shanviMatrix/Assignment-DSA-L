#include <iostream>
using namespace std;

int main()
{
    char s[100];
    char stack[100];
    int top=-1;

    cout<<"Enter string: ";
    cin>>s;

    for(int i=0;s[i]!='\0';i++)
    {
        top++;
        stack[top]=s[i];
    }

    cout<<"Reversed string: ";

    while(top>=0)
    {
        cout<<stack[top];
        top--;
    }

    return 0;
}