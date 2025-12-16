#include <iostream>
#include <cstdio>
#include <algorithm>
#include <cstring>
using namespace std;

typedef long long ll;

int const MOD = 998244353;

ll cnt = 0;
ll n, m, a[5001], w[11], dp[21];

struct node {
    mutable int id,  w, a;
    mutable double p;
} v[11];

bool cmp(node x, node y) {
    if (x.p != y.p) return x.p > y.p;
    if (x.a != y.a) return x.a > y.a;
    return x.id < y.id;
}

ll power(ll a, ll b) {
    ll mod = 1;
    while (b) {
        if (b & 1) {
            mod = mod * a % MOD;
        }
        a = a * a % MOD;
        b >>= 1;
    }
    return mod;
}

void dfs(int x) {
    if (x > n) {
        //cout << "#" << endl;
        memset(dp, -0x7f, sizeof(dp));
        for (int i = 1; i <= n; i++) {
            v[i].w = w[i];
            v[i].a = a[i];
            v[i].id = i;
            v[i].p = 1.0 * v[i].a / v[i].w;
        }
        sort(v + 1, v + n + 1, cmp);
        /*
        for (int i = 1; i <= n; i++) {
            cout << v[i].id << " " << v[i].a << " " << v[i].w << endl;
        }
        */
        dp[0] = 0;
        for (int i = 1; i<= n; i++) {
            for (int j = m; j >= v[i].w; j--) {
                dp[j] = max(dp[j], dp[j - v[i].w] + v[i].a);
            }
        }
        ll ansdp = 0;
        for (int i = 1; i <= m; i++) {
            ansdp = max(ansdp, dp[i]);
        }
        ll ans = 0, lm = m;
        for (int i = 1; i <= n; i++) {
            if (lm >= v[i].w) {
                ans += v[i].a;
                lm -= v[i].w;
            }
        }
        //cout << ans << " " << ansdp << endl;
        if (ans == ansdp) {
            cnt = (cnt + 1) % MOD;
        }
        //cout << "#" << endl;
        return ;
    }
    //cout << x << endl;
    w[x] = 1;
    dfs(x + 1);
    w[x] = 2;
    dfs(x + 1);
}

int main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    int _, T;
    cin >> _ >> T;
    while (T--) {
        cin >> n >> m;
        for (int i = 1; i <= n; i++) {
            cin >> a[i];
        }
        if (m == 2) {//m==2
            sort(a + 1, a + n + 1);
            ll ans = power(2, n - 1);
            ll pos0 = upper_bound(a + 1, a + n + 1, a[n] / 2) - a;
            //cout << pos0 << endl;
            ans = (ans + power(2, pos0 - 1)) % MOD;
            for (int i = pos0; i < n; i++) {
                ll pos = lower_bound(a + 1, a + i, a[n] - a[i]) - a;
                //cout << pos << endl;
                ans = (ans + power(2, pos - 1) * (power(2, i - pos) - 1) % MOD) % MOD;
            }
            cout << ans << endl;
        }
        else if (n <= 10) {
            cnt = 0;
            dfs(1);
            cout << cnt << endl;
        }
        else {
            cout << power(2, n) << endl;
        }
    }
    return 0;
}
