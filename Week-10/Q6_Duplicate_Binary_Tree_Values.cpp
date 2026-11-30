
#include <iostream>
#include <unordered_set>
using namespace std;

struct Node
{
    int data;
    Node *left,*right;
};

unordered_set<int> s;
bool duplicate=false;

Node* create()
{
    int x;
    cin>>x;

    if(x==-1)
        return NULL;

    Node *p=new Node;
    p->data=x;

    if(s.find(x)!=s.end())
        duplicate=true;
    else
        s.insert(x);

    p->left=create();
    p->right=create();

    return p;
}

int main()
{
    cout<<"Enter tree elements (-1 for empty): ";

    Node *root=create();

    if(duplicate)
        cout<<"Duplicates Found";
    else
        cout<<"No Duplicates";

    return 0;
}
