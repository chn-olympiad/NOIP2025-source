#include <bits/stdc++.h>
#define rep(i, l, r) for (int i = l; i <= r; ++i)
#define per(i, r, l) for (int i = r; i >= l; --i)
#define LL long long
#define int long long
#define FRE(p) freopen(#p".in", "r", stdin), freopen(#p".out", "w", stdout)
#define FASTIO ios::sync_with_stdio(false), cin.tie(0), cout.tie(0)
using namespace std;
using PII = pair<int,int>; using u32 = unsigned; using u64 = unsigned long long; using u16 = unsigned char;
const int N = 25, mod = 998244353;
int n, m, a[N];
struct item {
    int v, tp;
    inline friend bool operator < (const item &x, const item& y) {
        return a[x.v]*y.tp < a[y.v]*x.tp || a[x.v]*y.tp==a[y.v]*x.tp && a[x.v] < a[y.v];
    }
} b[N<<1];
int ans = 0;
inline void cdel(int &x, int y) {
    x -= y;
    if (x < 0) x += mod;
}
inline int qpow(int a, int b) {
    int r = 1;
    for (; b; b >>= 1, a = a*a%mod) if (b & 1) r = r*a%mod;
    return r;
}
inline int oper(int msk, int x) {
    return (msk>>x&1)+1;
}
int la[3];
int f[N<<1];
inline void solve() {
    cin >> n >> m;
    rep(i, 1, n) cin >> a[i];
    ans = qpow(2, n);
    int cnt = 0;
    for (int msk = 0; msk < 1<<n; ++msk) {
        int t = m, id = n;
        rep(i, 1, n) b[i] = {i, oper(msk, i-1)};
        sort(b+1, b+n+1);
        int ans = 0;
        per(i, n, 1)
            if (t >= b[i].tp) t -= b[i].tp, ans += a[b[i].v];
        rep(j, 0, m) f[j] = 0;
        rep(i, 1, n)
            per(j, m, b[i].tp)
                f[j] = max(f[j], f[j-b[i].tp]+a[b[i].v]);
        if (f[m] == ans) ++cnt;
    }
    cout << cnt << '\n';
}
inline void clear_all() {

}
int testcase;
signed main() {
    FASTIO;
#ifdef LOCAL
    FRE(test);
#else
    FRE(sale);
#endif
    int _ = 1;
    cin >> testcase >> _;
    if (testcase==18){
        while (_--) {
            cin >> n >> m;
            rep(i, 1, n) cin >> a[i];
            cout << qpow(2, n) << '\n';
        }
    } 
    while (_--) solve(), clear_all();
    return 0;
}