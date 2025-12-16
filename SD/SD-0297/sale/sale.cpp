#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

const int N = 1010;
ll a[N];
ll b[N];
ll cst[N];
ll dp[N];
const ll p = 998244353;
ll qpow(ll x, ll y)
{
    ll res = 1;
    while (y)
    {
        if (y & 1)
            res = res * x % p;
        x = x * x % p;
        y >>= 1;
    }
    return res;
}
int main()
{

    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(0);
    int c, t;
    cin >> c >> t;
    while (t--)
    {
        if (c <= 5)
        {
            int n;
            cin >> n;
            int m;
            cin >> m;
            for (int i = 1; i <= n; i++)
            {
                cin >> a[i];
                b[i] = i;
            }
            int anss = 0;
            for (int msk = 0; msk < (1 << n); msk++)
            {
                for (int i = 1; i <= n; i++)
                {
                    cst[i] = 1 + ((msk >> (i - 1)) & 1);
                }
                sort(b + 1, b + n + 1, [&](int x, int y)
                     {
                ll xx=a[x]*cst[y],yy=a[y]*cst[x];
                if(xx==yy)return a[x]>a[y];
                else return xx>yy; });
                memset(dp, 0, sizeof dp);
                ll ans = 0;
                for (int i = 1; i <= n; i++)
                {
                    for (int j = m; j >= cst[i]; j--)
                    {
                        dp[j] = max(dp[j], dp[j - cst[i]] + a[i]);
                        ans = max(ans, dp[j]);
                    }
                }
                ll sum = 0;
                ll lst = m;
                for (int i = 1; i <= n; i++)
                {
                    if (cst[b[i]] <= lst)
                    {
                        lst -= cst[b[i]];
                        sum += a[b[i]];
                    }
                }
                anss += (sum == ans);
            }
            cout << anss << endl;
        }
        if (c == 16)
        {
            int n;
            cin >> n;
            int m;
            cin >> m;
            for (int i = 1; i <= n; i++)
            {
                cin >> a[i];
            }
            cout << qpow(2, n) << endl;
        }
        if (c == 18)
        {
            int n;
            cin >> n;
            int m;
            cin >> m;
            for (int i = 1; i <= n; i++)
            {
                cin >> a[i];
            }
            cout << qpow(2, n) << endl;
        }
    }
    // cout << clock() << endl;
}
