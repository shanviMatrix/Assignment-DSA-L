
#include <iostream>
using namespace std;

int main()
{
    int m,n;
    int a[20][20];
    int distance[20][20];
    int visited[20][20]={0};

    cin>>m>>n;

    for(int i=0;i<m;i++)
    {
        for(int j=0;j<n;j++)
        {
            cin>>a[i][j];
            distance[i][j]=99999;
        }
    }

    distance[0][0]=a[0][0];

    int dx[4]={1,-1,0,0};
    int dy[4]={0,0,1,-1};

    for(int k=0;k<m*n;k++)
    {
        int x=-1,y=-1,min=99999;

        for(int i=0;i<m;i++)
        {
            for(int j=0;j<n;j++)
            {
                if(visited[i][j]==0 && distance[i][j]<min)
                {
                    min=distance[i][j];
                    x=i;
                    y=j;
                }
            }
        }

        if(x==-1)
            break;

        visited[x][y]=1;

        for(int i=0;i<4;i++)
        {
            int r=x+dx[i];
            int c=y+dy[i];

            if(r>=0 && r<m && c>=0 && c<n)
            {
                if(distance[x][y]+a[r][c]<distance[r][c])
                    distance[r][c]=distance[x][y]+a[r][c];
            }
        }
    }

    cout<<"Minimum cost: "<<distance[m-1][n-1];

    return 0;
}
