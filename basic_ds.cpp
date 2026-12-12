#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n, e;
    cin >> n >> e;
    vector<vector<int>> adj_list(n);
    while (e--)
    {
        int l, m;
        cin >> l >> m;
        adj_list[m].push_back(l);
        adj_list[l].push_back(m);
    }
    for (int i = 0; i < n; i++)
    {
        cout << i << '-' << " ";
        for (auto x : adj_list[i])
        {

            cout << x << " ";
        }
        cout <<'\n';
    }
    return 0;
}