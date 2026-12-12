#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n, e;
    cin >> n >> e;
    vector<pair<int,int>> edge_list;
    while (e--)
    {
        int l, m;
        cin >> l >> m;
        edge_list.push_back({l,m});
    }
    for (auto x : edge_list)
    {
       cout << x.first << " " << x.second << '\n';
    }
    return 0;
}