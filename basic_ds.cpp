#include <bits/stdc++.h>
using namespace std;
vector<int> adj_list[1001];
int lev[1001];
bool vis[1001];
void bfs(int src)
{
    queue<int> q;
    q.push(src);
    lev[src] = 0;
    vis[src] = true;
    while (!q.empty())
    {
        int par = q.front();
        q.pop();
        for (int child : adj_list[par])
        {
            if (!vis[child])
            {
                q.push(child);
                vis[child] = true;
                lev[child] = lev[par] + 1;
            }
        }
    }
}
int main()
{
    int n, e;
    cin >> n >> e;
    while (e--)
    {
        int l, m;
        cin >> l >> m;
        adj_list[l].push_back(m);
        adj_list[m].push_back(l);
    }
    memset(vis, false, sizeof(vis));
    memset(lev, -1, sizeof(lev));
    int src, dis;
    cin >> src >> dis;
    bfs(src);
    for (int i = 0; i < n; i++)
    {
        cout << i << "->" << lev[i] << '\n';
    }
    cout << lev[dis] << '\n';
    return 0;
}