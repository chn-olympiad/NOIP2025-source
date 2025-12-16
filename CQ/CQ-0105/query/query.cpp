#include <bits/stdc++.h>
#define rep(i, l, r) for (int i = l; i <= r; ++i)
#define per(i, r, l) for (int i = r; i >= l; --i)
#define LL long long
#define int long long
#define FRE(p) freopen(#p".in", "r", stdin), freopen(#p".out", "w", stdout)
#define FASTIO ios::sync_with_stdio(false), cin.tie(0), cout.tie(0)
using namespace std;
using PII = pair<int,int>; using u32 = unsigned; using u64 = unsigned long long; using u16 = unsigned char;
const int N = 2e5+5, mod = 998244353;
int n, q, a[N], s[N];
signed main() {
    FASTIO;
#ifdef LOCAL
    FRE(test);
#else
    FRE(query);
#endif
    cin >> n;
    rep(i, 1, n) cin >> a[i], s[i] = s[i-1]+a[i];
    cin >> q;
    rep(qt, 1, q) {
        int L, R;
        cin >> L >> R;
        u64 res = 0;
        rep(i, 1, n) {
            int ans = LONG_LONG_MIN;
            rep(l, 1, i)
                rep(r, i, n) {
                    if (r-l+1 >= L && r-l+1 <= R) {
                        ans = max(ans, s[r]-s[l-1]);
                    }
                }
            res ^= (u64)ans*i;
        }
        cout << res << '\n';
    }
    return 0;
}