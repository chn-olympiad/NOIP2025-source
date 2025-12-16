#include <bits/stdc++.h>
# define int long long
using namespace std;
const int N = 5005;
const int mod = 998244353;
struct node
{
    bool flag;
    int id;
    int x;
}a[2 * N];
int jie[2 * N];
int nijie[2 * N];
int c[N];
//1 -> div2
bool operator < (node x, node y)
{
    return x.x > y.x;
}
int poww(int x, int y)
{
    int res = 1;
    while(y)
    {
        if(y & 1) res *= x, res %= mod;
        y = y / 2;
        x *= x;
        x %= mod;
    }
    return res;
}
void init()
{
    jie[0] = 1;
    for(int i = 1; i <= 2 * N - 5; i++) jie[i] = jie[i - 1] * i % mod;
    nijie[2 * N - 5] = poww(jie[2 * N - 5], mod - 2);
    for(int i = 2 * N - 6; i >= 0; i--) nijie[i] = nijie[i + 1] * (i + 1) % mod;
}
int C(int n, int m)
{
    if(m > n) return 0;
    return jie[n] * nijie[m] % mod * nijie[n - m] % mod;
}
void solve()
{
    int n, m;
    cin >> n >> m;
    for(int i = 1; i <= n; i++)
    {
        int x;
        cin >> x;
        a[2 * i] = {0, i, 2 * x};
        a[2 * i - 1] = {1, i, x};
        c[i] = 0;
    }
    sort(a + 1, a + 2 * n + 1);
    int tot = 0, ans = 0;
    for(int i = 1; i <= 2 * n; i++)
    {
        c[a[i].id]++;
        if(c[a[i].id] == 2) tot++;
        if(a[i].flag) continue;

        for(int j = i + 1; j <= 2 * n; j++)
        {
            if(a[j].flag) continue;
            int x = a[i].x, y = a[j].x;
            int idx = i, cnt = 0;
            while(2 * a[idx + 1].x > (x + y))
            {
                idx++;
                if(a[idx].flag)
                {
                    cnt++;
                    ans += C((i - 1) - tot - (cnt - 1), m - 2 - cnt + 1 - tot) * poww(2, j - i - 1 - cnt) % mod;
                }
            }
        }
    }
    cout << poww(2, n) - ans << endl;
}
signed main()
{
    ios::sync_with_stdio(0);
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    int c, T;
    init();
    cin >> c >> T;
    while(T--) solve();
    return 0;
}
//我尽力了，100+0+0+0
//Love OI forever
//退役了
//感谢陪伴在我身边的人
//感谢Noip csp
//bye 后会有期
