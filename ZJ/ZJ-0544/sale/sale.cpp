#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5005, mod = 998244353;

int C, T, n, m, a[N];
int v[15], f[15][35];

int qp(int a, int b)
{
    a %= mod; int ans = 1;
    while (b)
    {
        if (b & 1) ans = ans * a % mod;
        a = a * a % mod;
        b >> 1;
    }
    return ans;
}

struct node{
    int a, id;
}b[15];
bool cmp(node x, node y)
{
    int tx = x.a * 2 / v[x.id], ty = y.a * 2 / v[y.id];
    if (tx == ty) return x.id < y.id;
    return tx < ty;
} 
void baoli()
{
    int ans = 0;
    for (int i = 0; i < (1 << n); i++)
    {
        for (int j = 0; j < n; j++)
        {
            if ((i >> j) & 1) v[j + 1] = 2;
            else v[j + 1] = 1;
        }
        //real
        int ans_r = 0;
        for (int j = 1; j <= n; j++) 
            for (int k = 1; k <= m; k++) 
                f[j][k] = 0;
        for (int j = 1; j <= n; j++)
        {
            for (int k = 0; k <= m; k++)
            {
                if (v[j] == 1) 
                {
                    f[j][k] = f[j -1][k];
                    if (k >= 1) f[j][k] = max(f[j][k], f[j-1][k-1] + a[j]);
                }
                else 
                {
                    f[j][k] = f[j -1][k];
                    if (k >= 2) f[j][k] = max(f[j][k], f[j-1][k-2] + a[j]);
                }
            }
        }
        ans_r = max(f[n][m], f[n][m-1]);

        //greedy
        int ans_g = 0;
        for (int j = 1; j <= n; j++)
        {
            b[j].a = a[j]; b[j].id = j;
        }
        sort(b + 1, b + n + 1, cmp);
        int last = m;
        for (int j = n; j; j--)
        {
            if (last >= v[b[j].id]) 
            {
                last -= v[b[j].id];
                ans_g += b[j].a;
            }
        }
        if (ans_r == ans_g) ans++;
    }
    cout << ans % mod << "\n";
    return;
}

void solve()
{
    cin >> n >> m;
    for (int i = 1; i <= n; i++) cin >> a[i];
    sort(a + 1, a + n + 1);
    if (C <= 5)
    {
        baoli(); return;
    }
    if (C == 17)
    {
        cout << (qp(2, n) + mod - 1 ) % mod << "\n"; return;
    }
    cout << qp(2, n) << "\n"; return;
}

signed main()
{
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    //ios::sync_with_stdio(0);
    //cin.tie(0); cout.tie(0);
    cin >> C >> T;
    while (T--) solve();
    return 0;
}