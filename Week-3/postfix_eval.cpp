#include <iostream>
using namespace std;

int main()
{
    char s[100];
    int stack[100];
    int top=-1;

    cout<<"Enter postfix expression: ";
    cin>>s;

    for(int i=0;s[i]!='\0';i++)
    {
        char x=s[i];

        if(x>='0' && x<='9')
        {
            top++;
            stack[top]=x-'0';
        }
        else
        {
            int b=stack[top];
            top--;

            int a=stack[top];
            top--;

            if(x=='+')
                stack[++top]=a+b;
            else if(x=='-')
                stack[++top]=a-b;
            else if(x=='*')
                stack[++top]=a*b;
            else if(x=='/')
                stack[++top]=a/b;
        }
    }

    cout<<"Result: "<<stack[top];

    return 0;
}