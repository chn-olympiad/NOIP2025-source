#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e3 + 10, mod = 998244353;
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
int power(int a, int b)
{
    int ans = 1;
    while(b)
    {
        if(b & 1) ans = ans * a % mod;
        a = a * a % mod, b >>= 1;
    }
    return ans;
}
int c, T, C[N][N];
int n, m, a[N];
void work_B()
{
    int ans = power(2, n) + 1;
    ans = (ans - C[n][m - 1] + mod) % mod;
    printf("%lld\n", ans);
}
int w[N];
struct node
{
    double k;
    int w;
}pf[N];
// double k[N];
bool cmp(node a, node b)
{
    if(a.k == b.k) return a.w > b.w;
    return a.k > b.k;
}
int ANSANS;
void dfs(int u)
{
    if(u == n + 1)
    {
        // for(int i = 1; i <= n; i++) cout << w[i] << " ";
        // puts("");
        for(int i = 1; i <= n; i++) pf[i] = {a[i] * 1.0 / w[i], w[i]};
        sort(pf + 1, pf + n + 1, cmp);
        // puts("");
        // for(int i = 1; i <= n; i++) printf("%.1lf %lld\n", pf[i].k, pf[i].w);
        int now = m, me = 1e18, mx = 0;
        for(int i = 1; i <= n; i++)
        {
            int res = pf[i].k * pf[i].w;
            if(now >= pf[i].w)
            {
                now -= pf[i].w;
                if(pf[i].w == 1 && now) me = res;
            }
            else if(pf[i].w == 2) mx = max(mx, res);
            if(now == 0)
            {
                // cout << mx << " " << me << " " << res << endl;
                if(mx <= me + res)
                {
                    // puts("INNNNNN");
                    ANSANS++;
                }
                return ;
            }
        }
        if(mx <= me)
        {
            // puts("INNNNNN");
            ANSANS++;
        }
        return ;
    }
    w[u] = 1, dfs(u + 1);
    w[u] = 2, dfs(u + 1);
}
void work_sm()
{
    ANSANS = 0;
    dfs(1);
    // cout << "dskjsdkksdjkds\nhfdjsdhfjhsdjfhsd\njshgfjhsdjfs\nushdjfhjsdf\n";
    printf("%lld\n", ANSANS);
}
void work_ccc()
{
    printf("%lld\n", (power(2, m) - power(2, n) + mod) % mod);
}
void solve()
{
    n = read(), m = read();
    for(int i = 1; i <= n; i++) a[i] = read();
    if(c == 18 || c == 16) return printf("%lld\n", power(2, n)), void();
    if((10 <= c && c <= 12) || (c == 19 || c == 20)) return work_B();
    if((7 <= c && c <= 9) || (14 <= c && c <= 15)) return work_ccc();
    sort(a + 1, a + n + 1);
    if(n <= 10) return work_sm();
    work_sm();
    // for(int i = 1; i <= n; i++) printf("%lld ", a[i]);
    // puts("");
}
signed main()
{
     freopen("sale.in", "r", stdin);
     freopen("sale.out", "w", stdout);
    for(int i = 1; i <= 5000; i++) C[i][0] = C[0][i] = 1;
    for(int i = 1; i <= 5000; i++) for(int j = 1; j <= i; j++) C[i][j] = (C[i - 1][j] + C[i - 1][j - 1]) % mod;
    // for(int i = 1; i <= 50; i++)
    // {
    //     for(int j = 1; j <= i; j++) cout << C[i][j] << " ";
    //     puts("");
    // }
    c = read(), T = read();
    while(T--) solve();
    return 0;
}
/*
1-5 + 16 + 18    -->  28pts
*/