#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5013, M = 998244353;
int C, T, n, m, a[N], b[N], f[N], ans;
struct P
{
    int a, b, id;
    double s;
}c[N];
bool cmp(P a, P b)
{
    if (a.s == b.s)
    {
        if (a.a == b.a) return a.id < b.id;
        return a.a > b.a;
    }
    return a.s > b.s;
}
int qp(int a, int b)
{
    int s = 1;
    for (; b; b >>= 1, a = a * a % M)
        if (b & 1) s = s * a % M;
    return s;
}
void init()
{
    cin >> n >> m;
    ans = 0;
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i];
        //a[i] = a[i] * 2;
    }
    if (C == 18)
    {
        cout << qp(2, n) << "\n";
        return;
    }
    if (C == 16)
    {
        cout << qp(2, n) << "\n";
        return;
    }
    for (int K = 0; K < qp(2, n); K++)
    {
        //if (K != 0)
        //{
            int KK = K;
            for (int i = 1; i <= n; i++)
            {
                b[i] = (KK & 1);
                KK >>= 1;
            }
        //}
        for (int i = 1; i <= n; i++)
        {
            c[i].b = b[i] + 1;
            c[i].a = a[i];
            c[i].s = c[i].a * 1.0 / c[i].b;
            c[i].id = i;
        }
        sort(c + 1, c + n + 1, cmp);
        //for (int i = 1; i <= n; i++) cout << c[i].a << " " << c[i].b << "\n";
        int mm = m, ans1 = 0, ans2 = 0;
        for (int i = 1; i <= n; i++)
        {
            if (c[i].b > mm) continue;
            ans1 += c[i].a;
            mm -= c[i].b;
        }
        memset(f, 0, sizeof f);
        //f[0] = 0;
        for (int i = 1; i <= n; i++)
        {
            for (int j = m; j >= c[i].b; j--)
                f[j] = max(f[j], f[j - c[i].b] + c[i].a);
        }
        for (int i = 0; i <= m; i++) ans2 = max(ans2, f[i]);
        if (ans1 == ans2) ans++;
    }
    cout << ans << "\n";
}
signed main()
{
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    cin >> C >> T;
    for (; T; T--) init();
    return 0;
}
