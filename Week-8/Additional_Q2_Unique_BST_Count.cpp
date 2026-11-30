
#include <iostream>
#include <vector>
using namespace std;

struct Node
{
    int data;
    Node *left,*right;
};

vector<Node*> generate(int start,int end)
{
    vector<Node*> ans;

    if(start>end)
    {
        ans.push_back(NULL);
        return ans;
    }

    for(int i=start;i<=end;i++)
    {
        vector<Node*> left=generate(start,i-1);
        vector<Node*> right=generate(i+1,end);

        for(int j=0;j<left.size();j++)
        {
            for(int k=0;k<right.size();k++)
            {
                Node *root=new Node;
                root->data=i;
                root->left=left[j];
                root->right=right[k];

                ans.push_back(root);
            }
        }
    }

    return ans;
}

void display(Node *root)
{
    if(root==NULL)
    {
        cout<<"null ";
        return;
    }

    cout<<root->data<<" ";
    display(root->left);
    display(root->right);
}

int main()
{
    int n;

    cout<<"Enter N: ";
    cin>>n;

    vector<Node*> trees=generate(1,n);

    cout<<"Total BSTs: "<<trees.size()<<endl;

    for(int i=0;i<trees.size();i++)
    {
        cout<<"Tree "<<i+1<<": ";
        display(trees[i]);
        cout<<endl;
    }

    return 0;
}
