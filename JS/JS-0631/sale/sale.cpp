#include <bits/stdc++.h>
#define int long long
#define IOS ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
using namespace std;
typedef long long ll;
int n, m;
int a[5005];
ll mod = 998244353;
ll qpow(ll a, ll b)
{
    ll res = 1;
    while(b)
    {
        if(b & 1) res = res * a % mod;
        a = a * a % mod;
        b >>= 1;
    }
    return res;
}
void solve()
{
    cin >> n >> m;
    bool f = true;
    for(int i = 1; i <= n; i ++) cin >> a[i], f = (a[i] != a[i - 1] ? false : f);
    sort(a + 1, a + n + 1);
    if(f)
    {
        cout << qpow(2, n) << "\n";
        return;
    }
    if(n <= 10)
    {
        vector<pair<int, int> > now;
        int dp[55];
        int ans = 0;
        for(int t = 0; t < (1 << n); t ++)
        {
            now.clear();
            int tmp = t;
            int id = 0;
            while(tmp)
            {
                if(tmp & 1) now.push_back({a[++ id], 2});
                else now.push_back({a[++ id] * 2, 1});
                tmp >>= 1;
            }
            for(int i = id + 1; i <= n; i ++) now.push_back({a[i] * 2, 1});
            sort(now.begin(), now.end());
            ll sm = 0;
            int rst = m;
            for(int i = n; i >= 1; i --)
            {
                if(now[i - 1].second <= rst) rst -= now[i - 1].second, sm += now[i - 1].first / (2 / now[i - 1].second);
            }
            memset(dp, 0, sizeof dp);
            for(int i = 1; i <= n; i ++)
            {
                for(int j = m; j >= now[i - 1].second; j --)
                {
                    dp[j] = max(dp[j], dp[j - now[i - 1].second] + now[i - 1].first / (2 / now[i - 1].second));
                }
            }
            if(sm == dp[m]) ans ++;
        }
        cout << ans << "\n";
        return;
    }
    if(m == 2)
    {
        if(n < 2)
        {
            if(n == 1) cout << 2 << "\n";
            else
            {
                if(a[1] * 2 > a[n]) cout << 3 << "\n";
                else cout << 4 << "\n";
            }
        }
        int pos = 0;
        ll ans = qpow(2, n);
        for(int i = n - 1; i >= 1; i --)
        {
            if(a[i] * 2 > a[n])
            {
                for(int j = n - 1; j >= 1; j --) if(a[j] * 2 < a[i])
                {
                    pos = j;
                    break;
                }
                ans = (ans - qpow(2, pos) + mod) % mod;
            }
        }
        //if(a[n - 1] * 2 > a[n] && a[n - 2] * 2 < a[n]) ans = (ans - qpow(2, n - 2) + mod) % mod;
        cout << ans << "\n";
    }
    return;
}
signed main()
{
    IOS;
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    int c, t;
    cin >> c >> t;
    while(t --) solve();
    return 0;
}
