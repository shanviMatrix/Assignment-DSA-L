
#include <iostream>
using namespace std;

int main()
{
    int n;
    int graph[20][20];
    int distance[20];
    int visited[20]={0};

    cout<<"Enter number of vertices: ";
    cin>>n;

    cout<<"Enter adjacency matrix: ";
    for(int i=0;i<n;i++)
        for(int j=0;j<n;j++)
            cin>>graph[i][j];

    int start;
    cout<<"Enter starting vertex: ";
    cin>>start;

    for(int i=0;i<n;i++)
        distance[i]=9999;

    distance[start]=0;

    for(int i=0;i<n;i++)
    {
        int min=9999;
        int u=-1;

        for(int j=0;j<n;j++)
        {
            if(visited[j]==0 && distance[j]<min)
            {
                min=distance[j];
                u=j;
            }
        }

        if(u==-1)
            break;

        visited[u]=1;

        for(int v=0;v<n;v++)
        {
            if(graph[u][v]>0 && visited[v]==0)
            {
                if(distance[u]+graph[u][v]<distance[v])
                    distance[v]=distance[u]+graph[u][v];
            }
        }
    }

    cout<<"Shortest distances:\n";

    for(int i=0;i<n;i++)
    {
        if(distance[i]==9999)
            cout<<i<<" : Not reachable\n";
        else
            cout<<i<<" : "<<distance[i]<<endl;
    }

    return 0;
}
