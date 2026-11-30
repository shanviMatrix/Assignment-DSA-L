
#include <iostream>
using namespace std;

int main()
{
    int n,e;
    int graph[20][20]={0};
    int visited[20]={0};
    int q[100];
    int front=0,rear=0;

    cout<<"Enter vertices and edges: ";
    cin>>n>>e;

    cout<<"Enter edges: ";
    for(int i=0;i<e;i++)
    {
        int u,v;
        cin>>u>>v;

        graph[u][v]=1;
        graph[v][u]=1;
    }

    int start;
    cout<<"Enter starting vertex: ";
    cin>>start;

    q[rear++]=start;
    visited[start]=1;

    cout<<"BFS: ";

    while(front<rear)
    {
        int u=q[front++];
        cout<<u<<" ";

        for(int i=0;i<n;i++)
        {
            if(graph[u][i]==1 && visited[i]==0)
            {
                q[rear++]=i;
                visited[i]=1;
            }
        }
    }

    return 0;
}
