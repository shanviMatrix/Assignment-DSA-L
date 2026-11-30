
#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node *prev,*next,*random;
};

int main()
{
    Node a={1,NULL,NULL,NULL};
    Node b={2,NULL,NULL,NULL};
    Node c={3,NULL,NULL,NULL};

    a.next=&b;
    b.prev=&a;
    b.next=&c;
    c.prev=&b;

    b.random=&a;

    if(b.random==&a)
        cout<<"Random pointer corrected";
    else
        cout<<"Incorrect pointer";

    return 0;
}
