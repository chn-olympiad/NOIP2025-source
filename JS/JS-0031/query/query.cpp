#include <bits/stdc++.h>
using namespace std;
using i64 = long long;
using u64 = unsigned long long;
constexpr int maxn = 50000 + 10;
i64 a[maxn], s[maxn];
// i64 st[20][maxn];
// i64 get(int x, int y)
// {
//     int k = 31 ^ __builtin_clz(y - x + 1);
//     return max(st[k][x], st[k][y - (1 << k) + 1]);
// }
i64 f[maxn], g[maxn];
int b[maxn];
int main()
{
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    int n;
    cin >> n;
    for (int i=1;i<=n;++i) cin >> a[i], s[i] = a[i] + s[i - 1];
    int q;
    cin >> q;
    for (int _=0;_<q;++_)
    {
        int l, r;
        cin >> l >> r;
        memset(f, 0xcf, sizeof(f));
        for (int i=l;i<=n;++i)
        {
            i64 mx = f[0];
            for (int j=max(1,i-r+1);j<=i-l+1;++j)
            {
                mx = max(mx, s[i] - s[j - 1]);
                f[j] = max(f[j], mx);
            }
            g[i - l + 1] = mx;
        }
        int u = 1, v = 0;
        u64 ans = 0;
        for (int i=1;i<=n;++i)
        {
            while (u <= v && b[u] < i - l + 1) ++u;
            if (i + l - 1 <= n)
            {
                while (u <= v && g[b[v]] < g[i]) --v;
                b[++v] = i;
            }
            f[i] = max(f[i], g[b[u]]);
            ans ^= i * f[i];
        }
        cout << ans << '\n';
    }
    return 0;
}

// goodbye, world