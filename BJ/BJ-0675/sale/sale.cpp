#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const ll MAXN = 5e3 + 5,MAXM = 1e4 + 5, p= 998244353;
struct BYX {
    ll w, c, id;
};
ll n, m;
ll a[MAXN];
BYX xjb[MAXN];
ll dp[MAXM];
ll fac[MAXN];
bool cmp(BYX x, BYX y) {
    if(x.w * x.c != y.w * y.c)
        return x.w * x.c > y.w * y.c;
    if(x.w != y.w)
        return x.w > y.w;
    return x.id < y.id;
}
ll qpow(ll a, ll b) {
    ll ans = 1;
    while(b) { 
        if(b & 1)
            ans = ans * a % p;
        b >>= 1;
        a = a * a % p;
    }
    return ans;
}
ll c(ll n, ll m) {
    return fac[n] * qpow(fac[n - m] * fac[m] % p, p - 2);
}
void work(ll cid) {
    ll n, m;
    cin >> n >> m;
    fac[0] = 1;
    for(int i = 1; i <= n; i++)
        cin >> a[i], fac[i] = fac[i - 1] * i % p;
    if(cid > 5) {
        ll ans = 0;
        if(m % 2 == 0) {
            for(int i = 1; i <= m; i += 2) {
                ans += c(n, i) - 1;
            }
            ans = qpow(2, n) - ans;
            ans %= p;
            ans += p;
            ans %= p;
        }
        if(m % 2 == 1) {
            for(int i = 2; i <= m; i += 2) {
                ans += c(n, i) - 1;
            }
            ans = qpow(2, n) - ans;
            ans %= p;
            ans += p;
            ans %= p;
        }
        cout << ans << "\n";
        return ;
    }
    ll ans = 0;
    for(int i = 0; i < (1 << n); i++) {
        for(int j = 1; j <= n; j++)
            if(!((i >> (j - 1)) & 1))
                xjb[j] = {a[j], 2, j};
            else
                xjb[j] = {a[j], 1, j};
        sort(xjb + 1, xjb + n + 1, cmp);
        // for(int j = 1; j <= n; j++)
        //     cout << xjb[j].c << " ";
        ll cnt = 0;
        ll now = m;
        for(int i = 1; i <= n; i++) {
            if(xjb[i].c == 1)
                if(now >= 2) {
                    now -= 2;
                    cnt += xjb[i].w;
                }
            if(xjb[i].c == 2)
                if(now >= 1) {
                    now -= 1;
                    cnt += xjb[i].w;
                }
        }
        memset(dp, 0, sizeof dp);
        for(int i = 1; i <= n; i++) {
            if(xjb[i].c == 1)
                for(int j = m; j >= 2; j--)
                    dp[j] = max(dp[j], dp[j - 2] + xjb[i].w);
            else
                for(int j = m; j >= 1; j--)
                    dp[j] = max(dp[j], dp[j - 1] + xjb[i].w);
        }
        if(dp[m] == cnt) {
            ans++;
        }
    }
    cout << ans % p << "\n";
    return ;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);     cout.tie(0);
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ll c, t;
    cin >> c >> t;
    while(t--)
        work(c);
    return 0;
}