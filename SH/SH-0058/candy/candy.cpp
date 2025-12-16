// SUN SHINY THANK SUN

#include <bits/stdc++.h>
#define rep(i, l, r) for (int i = (l); i <= (r); i++)
#define per(i, r, l) for (int i = (r); i >= (l); i--)
using namespace std;
typedef long long ll;
typedef unsigned int ui;
typedef unsigned long long ull;

namespace AL {
    const int MAXN = 1e5 + 5;
    int n; ll m;
    ll x[MAXN], y[MAXN];
    ll s[MAXN], min_s;
    namespace AC {
        void Main() {
            ll ans = m / min_s * 2;
            rep(i, 1, n)
                if (m >= x[i]) {
                    m -= x[i];
                    ll res = m / min_s * 2 + i;
                    ans = max(ans, res);
                }
            cout << ans << '\n';
        }
    }
    void Main() {
        cin >> n >> m;
        rep(i, 1, n) {
            cin >> x[i] >> y[i];
            s[i] = x[i] + y[i];
        }
        min_s = *min_element(s+1, s+n+1);
        //cerr << min_s << endl;
        sort(x+1, x+n+1);
        AC::Main();
    }
}

int main() {
    ios::sync_with_stdio(0); cin.tie(0);
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    AL::Main();
    return 0;
}

