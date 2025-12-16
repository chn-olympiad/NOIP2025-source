#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
const int MAXN = 100010;
const ll MOD = 998244353;

#define mo(_x) ((_x) = ((_x) >= MOD)? ((_x) - MOD): (_x))

int cid, tt = 1;

ll comb[5010][5010], p2[5010];
int n, m;
ll a[MAXN];
ll f[MAXN];

int solve(int S) {
    vector<pair<ll, ll> > ve;
    for (int i = 0; i <= n * 2; i++) f[i] = 0;
    for (int i = 1; i <= n; i++) {
        if (S & (1 << (i - 1))) ve.push_back({a[i] / 2, a[i]});
        else ve.push_back({a[i], a[i]});
    }
    sort(ve.begin(), ve.end(), greater<pair<ll, ll> >());
    for (auto p: ve) {
        ll x = p.first, y = p.second;
        if (x != y) {
            for (int i = n * 2; i >= 2; i--) f[i] = max(f[i], f[i - 2] + y);
        } else {
            for (int i = n * 2; i >= 1; i--) f[i] = max(f[i], f[i - 1] + y);
        }
    }
    ll ans = 0, now = 0, rst = m;
    for (auto p: ve) {
        ll x = p.first, y = p.second;
        if (x != y) {
            if (rst >= 2) rst -= 2, now += y;
        } else {
            if (rst >= 1) rst--, now += y;
        }
    }
    for (int i = 0; i <= m; i++) ans = max(ans, f[i]);
    // cout << ans << "\n";
    return ans == now;
}

void solve() {
    cin >> n >> m;
    bool flg = true;
    for (int i = 1; i <= n; i++) cin >> a[i], a[i] *= 2;
    for (int i = 2; i <= n; i++) flg &= (a[i] == a[i - 1]);
    sort(a + 1, a + n + 1, greater<ll>());
    if (n <= 10) {
        int ans = 0;
        for (int s = 0; s < (1 << n); s++) ans += solve(s);
        cout << ans << "\n";
        return;
    } else if (flg || m == n * 2 - 1) {
        cout << p2[n] << "\n";
        return;
    } else if (m == 2) {
        if (n == 1) {
            cout << "1\n";
            return;
        }
        ll ans = 0;
        int cnt = 0;
        // maxx = 2
        for (int i = 1; i <= n; i++) if (a[i] * 2 <= a[1]) cnt++;
        ans = p2[cnt];
        // maxx = 1, others are all 2
        for (int i = 1; i <= n; i++) {
            if (a[i] == a[1]) ans++;
        }
        ans %= MOD;
        // more than 1 1s
        for (int i = 1; i <= n; i++) {
            for (int j = i + 1; j <= n; j++) {
                if (i == 1 && j == 2) {
                    ans += p2[n - 2], ans %= MOD;
                    continue;
                }
                if (a[1] / 2 >= a[i]) continue;
                ll maxx = 0;
                for (int k = 1; k <= n; k++) if (k != i && k != j) {
                    maxx = a[k];
                    break;
                }
                if (maxx / 2 >= a[j]) {
                    if (maxx > a[i] + a[j]) continue;
                }
                ans += p2[n - j], ans %= MOD;
            }
        }
        cout << ans << "\n";
        return;
    }
}

int main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    comb[0][0] = 1;
    p2[0] = 1;
    for (int i = 1; i <= 5002; i++) {
        p2[i] = p2[i - 1] * 2 % MOD;
        comb[i][0] = 1;
        for (int j = 1; j <= 5002; j++) comb[i][j] = comb[i - 1][j - 1] + comb[i - 1][j], mo(comb[i][j]);
    }
    cin >> cid >> tt;
    while (tt--) solve();
    return 0;
}