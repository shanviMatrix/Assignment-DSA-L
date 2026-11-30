
#include <iostream>
using namespace std;

int main()
{
    int n,e;
    int graph[100][100]={0};
    int distance[100];
    int visited[100]={0};

    cin>>n>>e;

    for(int i=0;i<e;i++)
    {
        int u,v,w;
        cin>>u>>v>>w;

        graph[u][v]=w;
    }

    int k;
    cout<<"Enter starting node: ";
    cin>>k;

    for(int i=1;i<=n;i++)
        distance[i]=99999;

    distance[k]=0;

    for(int i=1;i<=n;i++)
    {
        int min=99999;
        int u=-1;

        for(int j=1;j<=n;j++)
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

        for(int v=1;v<=n;v++)
        {
            if(graph[u][v]>0 && visited[v]==0)
            {
                if(distance[u]+graph[u][v]<distance[v])
                    distance[v]=distance[u]+graph[u][v];
            }
        }
    }

    int ans=0;

    for(int i=1;i<=n;i++)
    {
        if(distance[i]==99999)
        {
            cout<<"-1";
            return 0;
        }

        if(distance[i]>ans)
            ans=distance[i];
    }

    cout<<"Network delay time: "<<ans;

    return 0;
}
