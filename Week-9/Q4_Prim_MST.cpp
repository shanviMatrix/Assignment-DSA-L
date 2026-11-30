
#include <iostream>
using namespace std;

int main()
{
    int n;
    int graph[20][20];
    int visited[20]={0};
    int total=0;

    cout<<"Enter number of vertices: ";
    cin>>n;

    cout<<"Enter adjacency matrix: ";
    for(int i=0;i<n;i++)
        for(int j=0;j<n;j++)
            cin>>graph[i][j];

    visited[0]=1;

    cout<<"Selected edges:\n";

    for(int k=0;k<n-1;k++)
    {
        int min=9999;
        int u=-1,v=-1;

        for(int i=0;i<n;i++)
        {
            if(visited[i]==1)
            {
                for(int j=0;j<n;j++)
                {
                    if(visited[j]==0 && graph[i][j]!=0 && graph[i][j]<min)
                    {
                        min=graph[i][j];
                        u=i;
                        v=j;
                    }
                }
            }
        }

        if(u==-1)
        {
            cout<<"MST not possible";
            return 0;
        }

        cout<<u<<" - "<<v<<" : "<<min<<endl;

        visited[v]=1;
        total+=min;
    }

    cout<<"Total weight: "<<total;

    return 0;
}
