
#include <iostream>
using namespace std;

struct Edge
{
    int u,v,w;
};

int parent[100];

int find(int x)
{
    while(parent[x]!=x)
        x=parent[x];

    return x;
}

int main()
{
    int n,e;
    Edge a[100];

    cout<<"Enter vertices and edges: ";
    cin>>n>>e;

    cout<<"Enter edges and weights: ";
    for(int i=0;i<e;i++)
        cin>>a[i].u>>a[i].v>>a[i].w;

    for(int i=0;i<n;i++)
        parent[i]=i;

    for(int i=0;i<e;i++)
    {
        for(int j=i+1;j<e;j++)
        {
            if(a[i].w>a[j].w)
            {
                Edge t=a[i];
                a[i]=a[j];
                a[j]=t;
            }
        }
    }

    int total=0,count=0;

    cout<<"Selected edges:\n";

    for(int i=0;i<e;i++)
    {
        int x=find(a[i].u);
        int y=find(a[i].v);

        if(x!=y)
        {
            cout<<a[i].u<<" - "<<a[i].v<<" : "<<a[i].w<<endl;

            parent[x]=y;
            total+=a[i].w;
            count++;
        }

        if(count==n-1)
            break;
    }

    if(count!=n-1)
        cout<<"MST not possible";
    else
        cout<<"Total weight: "<<total;

    return 0;
}
