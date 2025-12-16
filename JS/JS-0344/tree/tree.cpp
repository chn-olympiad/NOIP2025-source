#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 5;
const ll P = 1e9 + 7;
#define F(i, l, r) for (int i = (l); i <= (r); i++)
#define DF(i, l, r) for (int i = (l); i >= (r); i--)
#define FE(i, l, r, c) for (int i = (l); i <= (r); i += c)
#define DFE(i, l, r, c) for (int i = (l); i >= (r); i -= c)
#define ED(i, u, E) for (int i = E.hea[u]; i; i = E.nex[i])
#define first fi
#define second se
#define ALL(a, l, r) a + (l), a + 1 + (r)
#define All(a) a.begin(), a.end()
#define lowbit(x) ((x) & -(x))
struct Edge
{
    int hea[N], ver[N], nex[N], tot;
    void add(int u, int v)
    {
        ver[++tot] = v;
        nex[tot] = hea[u];
        hea[u] = tot;
    }
} E;
int n, m;
ll w[N];
ll ans;
void dfs(int u)
{
    ED(i, u, E)
    {
        int v = E.ver[i];
        dfs(v);
    }
    if (!E.hea[u])
        return;
    ll MX = 0;
    ll cnt = 0;
    ED(i, u, E)
    {
        int v = E.ver[i];
        if (!E.hea[v])
            w[v] = cnt, cnt++;
        MX = max(MX, w[v]);
    }
    w[u] = MX + 1;
}
void solve()
{
    scanf("%d%d", &n, &m);
    F(i, 2, n)
    {
        int fa;
        scanf("%d", &fa);
        E.add(fa, i);
    }
    dfs(1);
    F(i, 1, n)
    {
        if (!E.hea[i])
            ans += w[i] == 0;
        else
            ans += w[i] + 1;
    }
    printf("%lld\n", ans);
    ans = 0;
    F(i, 1, n)
    {
        E.hea[i] = 0;
        w[i] = 0;
    }
    E.tot = 0;
}
int main()
{
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    int T;
    scanf("%d", &T);
    while (T--)
        solve();
    return 0;
}
