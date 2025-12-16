#include <bits/stdc++.h>
using namespace std;
int t;
int n, m;
vector<int> adj[8005];
int val[10];
int ans7;
pair<int, bitset<10>> dfs7tr(int u, int f)
{
    bitset<10> b = 0;
    b[val[u]] = 1;
    int res = 0;
    for (int v : adj[u])
    {
        if (v == f)
        {
            continue;
        }
        pair<int, bitset<10>> tmp = dfs7tr(v, u);
        res += tmp.first;
        b |= tmp.second;
    }
    int mex = 0;
    while (mex < 7 && b[mex])
    {
        ++mex;
    }
    //cout << "Mex " << u << " = " << mex << '\n';
    return {res + mex, b};
}
void dfs7(int now)
{
    if (now == n)
    {
        int tmp = ans7;
        ans7 = max(ans7, dfs7tr(1, 0).first);
        /*if (ans7 > tmp)
        {
            cout << "Range: ";
            for (int i = 1; i <= n; ++i)
            {
                cout << val[i] << ' ';
            }
            cout << '\n';
            cout << ans7 << '\n';
        }*/
        return;
    }
    for (int i = 0; i < n; ++i)
    {
        val[now + 1] = i;
        dfs7(now + 1);
    }
}
int dep2, dep1fa, dep1le;
void dfsm(int u, int f)
{
    if (f > 1)
    {
        ++dep2;
    }
    int hasson = 0;
    if (f == 1)
    {
        hasson = 1;
    }
    for (int v : adj[u])
    {
        if (v == f)
        {
            continue;
        }
        if (hasson)
        {
            hasson = 2;
        }
    }
    if (hasson == 2)
    {
        ++dep1fa;
    }
    if (hasson == 1)
    {
        ++dep1le;
    }
}
int main()
{
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    cin >> t;
    ++t;
    while (--t)
    {
        cin >> n >> m;
        for (int i = 1; i <= n; ++i)
        {
            adj[i].clear();
        }
        for (int i = 2; i <= n; ++i)
        {
            int u;
            cin >> u;
            adj[u].push_back(i);
            adj[i].push_back(u);
        }
        if (n <= 7)
        {
            ans7 = 0;
            dfs7(0);
            cout << ans7 << '\n';
        }
        else if (m == 1)
        {
            cout << n + 1 << '\n';
        }
        else
        {
            dep2 = dep1fa = dep1le = 0;
            dfsm(1, 0);
            if (!dep2)
            {
                cout << n + 1 << '\n';
            }
            else
            {
                cout << n + dep2 + 2 << '\n';
            }
        }
    }
    return 0;
}
