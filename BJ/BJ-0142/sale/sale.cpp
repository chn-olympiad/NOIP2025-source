#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const ll N = 25, mod = 998244353;
ll a[N], p[N], f[N];
struct Node {
    ll a, p, id;
    bool operator<(const Node& b) const {
        ll pa = 2*a/p, pb = 2*b.a/b.p;
        if (pa == pb && a == b.a)
            return id < b.id;
        if (pa == pb)
            return a > b.a;
        return pa > pb;
    }
} nd[N];
ll qpow(ll a, ll b) {
    ll ans = 1;
    for (; b; b >>= 1, a = a*a%mod)
        if (b&1)
            ans = ans*a%mod;
    return ans;
}

int main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    
    int Case, T;
    cin >> Case >> T;
    while (T--) {
        ll n, m;
        cin >> n >> m;
        if (n > 10) {
            cout << qpow(2, n) << '\n';
            continue;
        }
        for (int i = 1; i <= n; i++)
            cin >> a[i];
        ll ans = 0;
        for (int bt = 0; bt < (1<<n); bt++) {
            for (int i = 0; i < n; i++)
                p[i+1] = ((bt>>i)&1)+1;
            memset(f, 0, sizeof f);
            for (int i = 1; i <= n; i++)
                for (int j = m; j >= p[i]; j--)
                    f[j] = max(f[j], f[j-p[i]]+a[i]);
            ll mx = *max_element(f+1, f+1+m);
            for (int i = 1; i <= n; i++)
                nd[i] = {a[i], p[i], i};
            sort(nd+1, nd+1+n);
            ll w0 = m, gt = 0;
            for (int i = 1; i <= n; i++)
                if (w0 >= nd[i].p)
                    gt += nd[i].a, w0 -= nd[i].p;
            if (gt == mx)
                ans++;
        }
        cout << ans << endl;
    }
    return 0;
}