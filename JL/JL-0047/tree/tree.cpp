#include <bits/stdc++.h> // by _fvv
using namespace std;
const int o = 8005, oo = 1e9 + 1;
int T, m, n, ans, t[o], w[o], q;
bool p[o];
vector<vector<int>> tr(o);
void dfs1(int k)
{
    //cout << "now is " << k << " and q is " << q << "\n";
    if (tr[k].empty())
    {
        if (!p[k])
        {
            int h = 0;
            for (int i : tr[t[k]]) if (tr[i].empty()) p[i] = 1, h++;
            ans++, q = h;
            //cout << q << "\n";
        }
        return;
    }
    for (int i : tr[k])
    {
        dfs1(i);
        w[k] = max(w[k], q);
    }
    if (!p[k]) q++, p[k] = 1;
    //cout << "now is " << k << " and q is " << q << "\n";
    return;
}
void dfs2(int k)
{
    if (tr[k].empty())
    {
        ans += w[k];
        return;
    }
    for (int i : tr[k]) dfs2(i);
    ans += w[k];
    return;
}
int main()
{
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    cin >> T;
    while (T--)
    {
        memset(t, 0, sizeof(t));
        memset(w, -1, sizeof(w));
        memset(p, 0, sizeof(p));
        for (int i = 1; i <= n; i++) tr[i].clear();
        cin >> n >> m;
        ans = n, q = 0;
        for (int i = 2; i <= n; i++) cin >> t[i], tr[t[i]].push_back(i);
        dfs1(1);
        dfs2(1);
        /*
        cout << "\n";
        for (int i = 1; i <= n; i++)
        {
            for (int j : tr[i]) cout << j << " ";
            cout << "\n";
        }
        for (int i = 1; i <= n; i++) cout << w[i] << " ";
        cout << "\n";
        */
        cout << ans << "\n";
    }
    return 0;
}
// 0 WA
// 11:35 I find the solution I use is wrong, gg

