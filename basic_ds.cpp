#include <bits/stdc++.h>
using namespace std;
vector<int> adj_list[1001];
int lev[1001];
int parent[1001];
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
                parent[child] = par;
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
    memset(parent, -1, sizeof(parent));
    int src, dis;
    cin >> src >> dis;
    bfs(src);
    int node = dis;
    vector<int>path;
    while(node != -1)
    {
        path.push_back(node);
        node = parent[node];
    }
    reverse(path.begin(),path.end());
    for(int x : path)
    {
        cout << x << " ";
    }
    return 0;
}