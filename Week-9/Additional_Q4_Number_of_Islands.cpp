
#include <iostream>
using namespace std;

int a[20][20];
int m,n;

void DFS(int x,int y)
{
    a[x][y]=0;

    int dx[4]={1,-1,0,0};
    int dy[4]={0,0,1,-1};

    for(int i=0;i<4;i++)
    {
        int r=x+dx[i];
        int c=y+dy[i];

        if(r>=0 && r<m && c>=0 && c<n && a[r][c]==1)
            DFS(r,c);
    }
}

int main()
{
    cin>>m>>n;

    for(int i=0;i<m;i++)
        for(int j=0;j<n;j++)
            cin>>a[i][j];

    int count=0;

    for(int i=0;i<m;i++)
    {
        for(int j=0;j<n;j++)
        {
            if(a[i][j]==1)
            {
                count++;
                DFS(i,j);
            }
        }
    }

    cout<<"Number of islands: "<<count;

    return 0;
}
