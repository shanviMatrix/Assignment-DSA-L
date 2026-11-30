
#include <iostream>
using namespace std;

int graph[100][100];
int visited[100];
int n;

void DFS(int u)
{
    visited[u]=1;

    for(int i=0;i<n;i++)
    {
        if(graph[u][i]==1 && visited[i]==0)
            DFS(i);
    }
}

int main()
{
    int e,u,v,count=0;

    cin>>n>>e;

    for(int i=0;i<e;i++)
    {
        cin>>u>>v;
        graph[u][v]=1;
        graph[v][u]=1;
    }

    for(int i=0;i<n;i++)
    {
        if(visited[i]==0)
        {
            DFS(i);
            count++;
        }
    }

    cout<<"Connected components: "<<count;

    return 0;
}
