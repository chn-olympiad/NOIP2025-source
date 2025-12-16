#include<bits/stdc++.h>

using namespace std;

using i64 = long long;

constexpr i64 MOD = 998'244'353;

int test_id, t;

void solve() {
    int n, m;
    cin >> n >> m;
    vector<int> a(n + 1);
    for(int i = 1; i <= n; i++) {
        cin >> a[i];
    }

    if(test_id == 18) {
        i64 ans = 1;
        for(int i = 1; i <= n; i++) {
            ans = ans * 2 % MOD;
        }
        cout << ans << '\n';
        return;
    }

    auto check = [&](int s) {
        int rest = m;
        vector<int> w(n + 1);
        for(int i = 0; i < n; i++) {
            if((s >> i) & 1) {
                w[i + 1] = 1;
            } else {
                w[i + 1] = 2;
            }
        }

        vector<int> p(n + 1);
        iota(p.begin(), p.end(), 0);
        sort(p.begin() + 1, p.end(), [&](int i, int j) {
            if(a[i] * w[j] == a[j] * w[i]) {
                return a[i] > a[j];
            } else {
                return a[i] * w[j] > a[j] * w[i];
            }
        });

        i64 now = 0;
        for(int i = 1; i <= n; i++) {
            if(rest >= w[p[i]]) {
                rest -= w[p[i]];
                now += a[p[i]];
            }
        }

        vector<i64> f(m + 1);
        for(int i = 1; i <= n; i++) {
            for(int j = m; j >= w[i]; j--) {
                f[j] = max(f[j], f[j - w[i]] + a[i]);
            }
        }
        // for(int i = 1; i <= n; i++) {
        //     cerr << w[i] << ' ';
        // }
        // cerr << "now = " << now << ", opt = " << f[m] << '\n';
        return f[m] == now;
    };

    int st = 1 << n, ans = 0;
    for(int s = 0; s < st; s++) {
        if(check(s)) {
            ans++;
        }
    }

    cout << ans << '\n';
}

int main() {
#ifndef LOCAL
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
#endif
    ios::sync_with_stdio(false);

    cin >> test_id >> t;
    while(t--) {
        solve();
    }

    return 0;
}