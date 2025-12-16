#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5e3 + 1;
const int mod = 998244353;
ll dp[2 * N];
int id, T, n, m, a[N], now[N];
struct node
{
    int id;
    double b;
}xjb[N];
ll qpow(ll x, ll y)
{
    ll res = 1;
    x %= mod;
    while(y)
    {
        if(y & 1) res = res * x % mod;
        y >>= 1;
        x = x * x % mod;
    }
    return res;
}
bool cmp(node x, node y)
{
    if(x.b != y.b) return x.b > y.b;
    return x.id < y.id;
}
void solve()
{
    cin >> n >> m;
    bool flag = 1;
    for(int i = 1; i <= n; i++)
    {
        cin >> a[i];
        flag &= (i == 1 || a[i] == a[i - 1]);
    }
    if(flag) cout << qpow(2, n) << "\n";
    else 
    {
        ll cnt = 1 << n, tr = 0;
        for(int i = 0; i < cnt; i++)
        {
            for(int j = 1; j <= n; j++)
            {
                if(i & (1 << (j - 1))) now[j] = 2;
                else now[j] = 1;
            }
            memset(dp, 0, sizeof(dp));
            for(int j = 1; j <= n; j++)
            {
                xjb[j].id = i;
                xjb[j].b = a[j] * 1.0 / now[j];
            }
            sort(xjb + 1, xjb + n + 1, cmp);
            ll money = m, sum = 0;
            for(int j = 1; j <= n; j++)
            {
                if(money >= now[xjb[j].id])
                {
                    sum += a[xjb[j].id];
                    money -= now[xjb[j].id];
                }
            }
            dp[0] = 1;
            for(int j = 1; j <= n; j++)
            {
                for(int k = m; k >= now[j]; k--)
                {
                    dp[k] = max(dp[k], dp[k - now[j]] + a[j]);
                }
            }
            ll ans = 0;
            for(int j = m; j >= 0; j--)
            {
                if(!dp[j])
                {
                    ans = dp[j];
                    break;
                }
            }
            if(ans == sum) tr = (tr + 1) % mod;
        }
        cout << tr << "\n";
    }
    return;
}
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    cin >> id >> T;
    while(T--) solve();
    return 0;
}