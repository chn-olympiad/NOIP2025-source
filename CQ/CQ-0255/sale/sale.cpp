#include <bits/stdc++.h>
using namespace std;
const int N = 1e5 + 5;
using ll = long long;
const ll MOD = 998244353;
int c;
ll a[N], dp[25][25];
struct node {
    ll now, ori; int id;
    friend bool operator < (node x, node y) {
        if (x.now == y.now) {
            if (x.ori == y.ori)
                return x.id < y.id;
            return x.ori > y.ori;
        }
        return x.now > y.now;
    }
};
node b[N];
bool vis[N];
void solve() {
    int n; ll m;
    cin >> n >> m;
    int ncnt = 0;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
        b[++ncnt] = {a[i] * 2, a[i], i};
        b[++ncnt] = {a[i], a[i], i}; 
    }
    if (c <= 5) {
        sort(b + 1, b + 1 + ncnt);
        ll ans = 0;
        for (int i = 0; i < (1 << n); i++) {
            for (int j = 1; j <= n; j++) {
                if (i >> (j - 1) & 1) {
                    vis[j] = 1;
                }
                else vis[j] = 0;
            }
            ll use = m, val = 0;
            for (int j = 1; j <= ncnt; j++) {
                if (b[j].now == b[j].ori * 2 && vis[b[j].id]) continue;
                if (b[j].now == b[j].ori && !vis[b[j].id]) continue;
                if (use >= 2 / (b[j].now / b[j].ori)) {
                    use -= 2 / (b[j].now / b[j].ori);
                    val += b[j].ori;
                }
            }
            for (int j = 1; j <= ncnt; j++) {
                for (int k = 0; k <= m; k++) {
                    dp[j][k] = dp[j - 1][k];
                    if (b[j].now == b[j].ori * 2 && vis[b[j].id]) continue;
                    if (b[j].now == b[j].ori && !vis[b[j].id]) continue;
                    if (k >= 2 / (b[j].now / b[j].ori)) {
                        dp[j][k] = max(dp[j][k], dp[j - 1][k - 2 / (b[j].now / b[j].ori)] + b[j].ori);
                    }
                }
            }
            if (val == dp[ncnt][m]) ans++;
        }
        cout << ans << '\n';
    }
}
int main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    int T;
    cin >> c >> T;
    while (T--) 
        solve();
    return 0;
}
/*
#include <bits/stdc++.h>
using namespace std;
const int N = 1e5 + 5;
using ll = long long;
const ll MOD = 998244353;
pair<ll, int> a[N];
pair<ll, int> db(pair<ll, int> cur) {
    return {cur.first * 2, cur.second};
}
ll qpow(ll a, ll b) {
    a %= MOD;
    ll ret = 1;
    while (b) {
        if (b & 1) ret = ret * a % MOD;
        a = a * a % MOD;
        b >>= 1;
    }
    return ret;
}
ll fact[N], inv[N], mi[N];
ll C(ll m, ll n) {
    if (m < n) return 0;
    return fact[m] * inv[n] % MOD * inv[m - n] % MOD;
}
void solve() { 
    int n, m;
    cin >> n >> m;
    for (int i = 1; i <= n; i++) {
        cin >> a[i].first;
        a[i].second = i;
    }
    sort(a + 1, a + 1 + n, greater<pair<ll, int>>());
    ll ans = 0;
    for (int i = 1; i <= n; i++) {
        int l = i + 1, r, cmov = 0;
        int pre = 0;
        for (r = 1; r <= n; r++) {
            if (db(a[i]) > a[r]) {
                break;
            }
            else if (db(a[i]) < a[r]) {
                cmov++;
            }
        }
        int tcnt = 0;
        for (int j = 1; j < i; j++) {
            if (a[j] > a[i] && db(a[i]) > a[j]) tcnt++;
        }
        // cerr << tcnt + cmov<< ' ' << m - cmov << '\n';
        ans = (ans + C(cmov + tcnt, m - cmov) % MOD) % MOD;
        ans = (ans + C(cmov + tcnt, m - 1 - cmov) % MOD) % MOD;
        int cntl = 0, cntr = 0;
        for (int j = i + 1; j <= n && l <= n && r <= n; j++) {
            bool flag = 1;
            while (a[i] > a[l] && a[l] > a[j]) {
                if (db(a[i]) > a[l] && a[l] > db(a[j]) && a[i].first + a[j].first < a[l].first) {
                    flag = 0;
                    break;
                }
                else {
                    cntl++;
                    l++;
                }
            }
            if (!flag) break;
            while (db(a[i]) > a[r] && a[r] > db(a[j]) && a[i].first + a[j].first < a[r].first) {
                if (a[i] > a[r] && a[r] > a[j]) {
                    flag = 0;
                    break;
                }
                else {
                    cntr++;
                    r++;
                }
            }
            if (!flag) break;
            int rest = n - cntl - (n - j + 1) - 1;
            int now = cntr + 2 + cmov;
            // cerr << rest << ' ' << now << ' ' << i << ' ' << j << ' ' << cntl << ' ' << cntr << '\n';
            ans = (ans + C(rest, m - now) * mi[n - j - cntr]) % MOD;
            ans = (ans + C(rest, m - 1 - now)) % MOD;
        }
    }
    cout << (ans + 1) % MOD << '\n';
}
int main() {
    // freopen("sale.in", "r", stdin);
    // freopen("sale.out", "w", stdout);
    fact[0] = inv[0] = mi[0] = 1;
    for (int i = 1; i < N; i++) fact[i] = fact[i - 1] * i % MOD, inv[i] = qpow(fact[i], MOD - 2), mi[i] = mi[i - 1] * 2 % MOD;
    int c, T;
    cin >> c >> T;
    while (T--) 
        solve();
    return 0;
}*/