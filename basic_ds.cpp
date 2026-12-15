#include<bits/stdc++.h>
using namespace std;
vector<int>adj_list[1005];
bool vis[1005];
void dfs(int src)
{
    vis[src]= true;
    for(int child : adj_list[src])
    {
        if(!vis[child])
        {
            dfs(child);
        }
    }
}
int main()
{
    int n,e;
    cin >> n >> e;
    while(e--)
    {
        int l,m;
        cin >> l >> m;
        adj_list[l].push_back(m);
        adj_list[m].push_back(l);
    }
    int cnt =0;
    memset(vis,false,sizeof(vis));
    for(int i =0;i<n;i++)
    {
        if(vis[i] == false)
        {
            dfs(i);
            cnt++;
        }
    }
    cout << cnt << '\n';
    return 0;
}