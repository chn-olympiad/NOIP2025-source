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
int n, m;
struct item {
    int a, b;
} c[N];
int mn = 0;
signed main() {
#ifdef LOCAL
    FRE(test);
#else
    FRE(candy);
#endif
    FASTIO;
    cin >> n >> m;
    mn = 2e9;
    rep(i, 1, n) {
        int x, y;
        cin >> x >> y;
        c[i] = {x, y};
        mn = min(mn, x+y);
    }
    sort(c+1, c+n+1, [](const item& a, const item& b) { return a.a < b.a; });
    int tmp = 0, mx = m/mn*2;
    rep(i, 1, n) {
        tmp += c[i].a;
        if (tmp > m) break;
        mx = max(mx, i+(m-tmp)/mn*2);
    }
    cout << mx << '\n';
    return 0;
}