#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 1e5 + 10;
inline int read()
{
    int s = 0, w = 1;
    char ch = getchar();
    while(ch < '0' || ch > '9')
    {
        if(ch == '-') w = -1;
        ch = getchar();
    }
    while('0' <= ch && ch <= '9') s = (s << 1) + (s << 3) + (ch ^ 48), ch = getchar();
    return s * w;
}
int n, m;
int head[N], ne[N], to[N], id;
void add(int x, int y)
{
    to[++id] = y, ne[id] = head[x], head[x] = id;
}
int col[N], mx[N];
bool lf[N];
void dfs(int u, int fa, int now)
{
    // printf("%lld %lld\n", u, now);
    if(lf[u]) return mx[u] = now, void();
    for(int i = head[u]; i; i = ne[i])
    {
        int v = to[i];
        if(v == fa) continue;
        dfs(v, u, mx[u]);
        mx[u] = max(mx[u], mx[v] + 1);
    }
    // mx[u]++;
}
int CNT;
void DFS(int u)
{
    for(int i = head[u]; i; i = ne[i])
    {
        int v = to[i];
        DFS(v);
    }
    mx[u] = CNT++;
}
int ans, MX;
vector<int> s[N];
void Dfs(int u)
{
    s[u].push_back(mx[u]);
    for(int i = head[u]; i; i = ne[i])
    {
        int v = to[i];
        Dfs(v);
    }
    for(int i = head[u]; i; i = ne[i])
    {
        int v = to[i];
        if(s[u].size() < s[v].size()) swap(s[u], s[v]);
        for(auto now : s[v]) s[u].push_back(now);
    }
    sort(s[u].begin(), s[u].end());
    int mxx = 0;
    // cout << u << " :   ";
    for(auto now : s[u])
    {
        if(now == mxx) mxx++;
        // printf("%lld ", now);
    }
    // puts("");
    if(mxx == mx[u] + 1) ans += mxx;
}
void DDD(int u)
{
    if(u == n + 1)
    {
        for(int i = 1; i <= n; i++) s[i].clear();
        Dfs(1);
        MX = max(MX, ans);
        return ;
    }
    for(int i = 1; i <= n; i++)
    {
        mx[u] = i;
        DDD(u + 1);
        mx[u] = 0;
    }
}
void solve()
{
    n = read(), m = read();
    memset(head, 0, sizeof head);
    id = 0;
    for(int i = 1; i <= n; i++) lf[i] = 1, mx[i] = 0;
    for(int i = 2; i <= n; i++)
    {
        int p = read();
        add(p, i);
        lf[p] = 0;
    }
    dfs(1, 0, 0);
    ans = 0;
    for(int i = 1; i <= n; i++)
    {
        if(lf[i]) ans += (!mx[i]);
        else ans += mx[i] + 1;
        // cout << mx[i] << " ";
    }
    // puts("");

    // cout << "dfdsffsd         " << ans << endl;
    MX = ans;
    for(int i = 1; i <= n; i++) mx[i] = 0;
    CNT = 0;
    DFS(1);

    // for(int i = 1; i <= n; i++) cout << mx[i] << " ";
    // puts("");

    ans = 0;
    for(int i = 1; i <= n; i++) s[i].clear();
    Dfs(1);
    MX = max(MX, ans);
    // cout << "waibubabububu        " << ans << endl;
    if(n <= 7) DDD(1);
    printf("%lld\n", MX);
}
signed main()
{
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    int T = read();
    while(T--) solve();
    return 0;
}
