#include <iostream>
using namespace std;

int main()
{
    char s[100];
    char stack[100];
    int top=-1;
    int ok=1;

    cout<<"Enter expression: ";
    cin>>s;

    for(int i=0;s[i]!='\0';i++)
    {
        if(s[i]=='(' || s[i]=='{' || s[i]=='[')
        {
            top++;
            stack[top]=s[i];
        }
        else if(s[i]==')' || s[i]=='}' || s[i]==']')
        {
            if(top==-1)
            {
                ok=0;
                break;
            }

            if(s[i]==')' && stack[top]!='(')
                ok=0;
            else if(s[i]=='}' && stack[top]!='{')
                ok=0;
            else if(s[i]==']' && stack[top]!='[')
                ok=0;

            top--;

            if(ok==0)
                break;
        }
    }

    if(top!=-1)
        ok=0;

    if(ok==1)
        cout<<"Balanced";
    else
        cout<<"Not Balanced";

    return 0;
}