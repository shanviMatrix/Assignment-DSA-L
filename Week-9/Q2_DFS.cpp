
#include <iostream>
using namespace std;

int graph[20][20];
int visited[20]={0};
int n;

void DFS(int u)
{
    cout<<u<<" ";
    visited[u]=1;

    for(int i=0;i<n;i++)
    {
        if(graph[u][i]==1 && visited[i]==0)
            DFS(i);
    }
}

int main()
{
    int e,u,v,start;

    cout<<"Enter vertices and edges: ";
    cin>>n>>e;

    cout<<"Enter edges: ";
    for(int i=0;i<e;i++)
    {
        cin>>u>>v;
        graph[u][v]=1;
        graph[v][u]=1;
    }

    cout<<"Enter starting vertex: ";
    cin>>start;

    cout<<"DFS: ";
    DFS(start);

    return 0;
}
