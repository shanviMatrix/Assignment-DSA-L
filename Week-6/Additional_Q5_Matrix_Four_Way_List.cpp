
#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node *left,*right,*up,*down;
};

int main()
{
    Node *a[3][3];
    int x;

    for(int i=0;i<3;i++)
    {
        for(int j=0;j<3;j++)
        {
            cin>>x;
            a[i][j]=new Node{x,NULL,NULL,NULL,NULL};
        }
    }

    for(int i=0;i<3;i++)
    {
        for(int j=0;j<3;j++)
        {
            if(j>0)
                a[i][j]->left=a[i][j-1];

            if(j<2)
                a[i][j]->right=a[i][j+1];

            if(i>0)
                a[i][j]->up=a[i-1][j];

            if(i<2)
                a[i][j]->down=a[i+1][j];
        }
    }

    cout<<"Four-way links created";

    return 0;
}
