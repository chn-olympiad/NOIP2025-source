#include <bits/stdc++.h>
#define int long long
#define pii pair <int, int>
#define pb emplace_back
using namespace std;
const int N = 8005, mod = 998244353, inf = 4e18;
int n, q, fa[N], box[N], ans = 0, en[10][10];
vector <int> edge[N];
int check(int p)
{
    en[p][box[p]] = 1;
    int ret = 0;
    for (auto to : edge[p])
    {
        ret += check(to);
        for (int i = 0; i < n; i ++)
            en[p][i] |= en[to][i];
    }
    for (int i = 0; i <= n; i++) if (!en[p][i]) {ret += i; break;}
    return ret;
}
void dfs(int dep)
{
    if (dep == n + 1)
    {
        memset(en, 0, sizeof(en));
        ans = max(ans, check(1));
        // for (int i = 1; i <= n; i ++)
        //     cout << box[i] << " ";
        // cout << endl;
        return ;
    }
    for (int i = 0; i < n; i ++)
    {
        box[dep] = i;
        dfs(dep + 1);
    }
}
void sub0()
{
    dfs(1);
    cout << ans << endl;
}
signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    int _, m;
    cin >> _;
    while (_ --)
    {
        cin >> n >> m;
        for (int i = 1; i <= n; i ++)   edge[i].clear();
        for (int i = 2; i <= n; i ++)
            cin >> fa[i], edge[fa[i]].pb(i);
        if (n <= 7)
        {
            sub0();
            continue;
        }
        cout << n * (n + 1) / 2 << endl;
    }
    return 0;
}