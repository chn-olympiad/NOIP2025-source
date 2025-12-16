#include <bits/stdc++.h>
#define LL long long
#define MOD 998244353
using namespace std;
const LL N = 5005;
LL f[N];
LL n, m, ans, S_max;

struct Node
{
    LL v, w;
}a[N], b[N];

bool cmp(Node x, Node y)
{
    double p1 = x.v / x.w, p2 = y.v / y.w;
    if(p1 != p2) return p1 > p2;
    return x.v > y.v;
}

bool solve()
{
    
    memset(f, 0, sizeof f);
    for(LL i = 1; i <= n; i++)
        for(LL j = m; j >= a[i].w; j--)
            f[j] = max(f[j], f[j - a[i].w] + a[i].v);
    S_max = f[m];
    
    for(LL i = 1; i <= n; i++) b[i] = a[i];
    sort(b + 1, b + 1 + n, cmp);
    LL s = 0, V = m;
    for(LL i = 1; i <= n; i++)
    {
        if(b[i].w <= V) V-= b[i].w, s += b[i].v;
    }
    if(s == S_max) return true;
    return false;
}

void dfs(LL dep)
{
    if(dep == n + 1)
    {
        if(solve()) ans = (ans + 1) % MOD;
        return ;
    }
    a[dep].w = 1;
    dfs(dep + 1);
    a[dep].w = 2;
    dfs(dep + 1);
}

int main()
{
    ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    LL c, t;
    cin >> c >> t;
    while(t--)
    {
        ans = 0;
        cin >> n >> m;
        for(LL i = 1; i <= n; i++) cin >> a[i].v;
        dfs(1);
        cout << ans << endl;
    }
    return 0;
}