#include<bits/stdc++.h>
using namespace std;
char grid[100][100];
bool vis[100][100];
vector<pair<int,int>>d={{-1,0},{1,0},{0,1},{0,-1}};
void dfs(int si,int sj)
{
    cout << si << " " << sj<<'\n';
    vis[si][sj]=true;
    for(int i = 0;i<4;i++)
    {
        int ci,cj;
        ci =si+d[i].first;
        cj = sj+d[i].second;
        cout <<ci << " "<< cj <<'\n';
    }
}
int main()
{
    int n,m;
    cin >> n >>m;
    for(int i = 0;i<n ;i++)
    {
        for(int j =0;j<m;j++)
        {
            cin >> grid[i][j];
        }
    }
    int si,sj;
    cin >> si >> sj;
    memset(vis,false,sizeof(vis));
    dfs(si,sj);
    return 0;
}