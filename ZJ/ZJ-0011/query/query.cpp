#include <bits/stdc++.h>
#define pil pair<int, ll>
#define ll long long
#define ull unsigned long long
using namespace std;
const int NN = 50050, QQ = 1025;
const ll inf = 0x3f3f3f3f3f3f3f3f;
int n, q;
int a[NN];
ll s[NN];
int ql[QQ], qr[QQ];
namespace Sub1{
    const int N = 10010, Q = 260;
    int hsh[N], t, bel[N], lq, rq;
    pil qe[N];
    ll ans[N][Q], mx[Q][Q];
    ull ret[Q];
    void solve() {
        hsh[++t] = n;
        for (int i = 1; i <= q; ++i) hsh[++t] = qr[i], hsh[++t] = ql[i] - 1;
        sort(hsh + 1, hsh + t + 1), t = unique(hsh + 1, hsh + t + 1) - (hsh + 1);
        for (int i = 1; i <= q; ++i) ql[i] = lower_bound(hsh + 1, hsh + t + 1, ql[i] - 1) - hsh + 1, qr[i] = lower_bound(hsh + 1, hsh + t + 1, qr[i]) - hsh;
        for (int i = 1; i <= t; ++i) for (int j = 1; j <= n; ++j) ans[j][i] = -inf;
        for (int i = 1; i < t; ++i) {
            for (int j = hsh[i] + 1; j <= hsh[i + 1]; ++j) bel[j] = i + 1;
        }
        for (int len = 1; len <= n; ++len) {
            lq = 1, rq = 0;
            for (int i = 1, r = len; i <= n; ++i) {
                while (r <= min(n, i + len - 1)) {
                    while (lq <= rq && s[r] - s[r - len] >= qe[rq].second) --rq;
                    qe[++rq] = pil(r, s[r] - s[r - len]), ++r;
                }
                while (lq <= rq && qe[lq].first < i) ++lq;
                ans[i][bel[len]] = max(ans[i][bel[len]], qe[lq].second);
            }
        }
        for (int i = 1; i <= n; ++i) {
            for (int l = 1; l <= t; ++l) {
                mx[l][l] = ans[i][l];
                for (int r = l + 1; r <= t; ++r) mx[l][r] = max(mx[l][r - 1], ans[i][r]);
            }
            for (int j = 1; j <= q; ++j) ret[j] ^= (ull)mx[ql[j]][qr[j]] * i;
        }
        for (int i = 1; i <= q; ++i) printf("%llu\n", ret[i]);
    }
}
namespace Sub2{
    const int N = 50050, Q = 1030;
    int lq, rq;
    pil qe[N];
    void solve() {
        for (int _ = 1; _ <= q; ++_) {
            int len = ql[_]; ull res = 0;
            lq = 1, rq = 0;
            for (int i = 1, r = len; i <= n; ++i) {
                while (r <= min(n, i + len - 1)) {
                    while (lq <= rq && s[r] - s[r - len] >= qe[rq].second) --rq;
                    qe[++rq] = pil(r, s[r] - s[r - len]), ++r;
                }
                while (lq <= rq && qe[lq].first < i) ++lq;
                res ^= (ull) qe[lq].second * i;
            }
            printf("%llu\n", res);
        }
    }
}
bool chkA() {
    for (int i = 1; i <= q; ++i) if (ql[i] != qr[i]) return 0;
    return 1;
}
namespace Sub3{
    const int N = 50050, Q = 515;
    int lq, rq, mxr;
    pil qe[N];
    ll ans[N][Q], mx[Q][Q];
    ull ret[Q];
    void solve() {
        for (int i = 1; i <= q; ++i) mxr = max(mxr, qr[i]);
        for (int i = 1; i <= mxr; ++i) for (int j = 1; j <= n; ++j) ans[j][i] = -inf;
        for (int len = 1; len <= mxr; ++len) {
            lq = 1, rq = 0;
            for (int i = 1, r = len; i <= n; ++i) {
                while (r <= min(n, i + len - 1)) {
                    while (lq <= rq && s[r] - s[r - len] >= qe[rq].second) --rq;
                    qe[++rq] = pil(r, s[r] - s[r - len]), ++r;
                }
                while (lq <= rq && qe[lq].first < i) ++lq;
                ans[i][len] = qe[lq].second;
            }
        }
        for (int i = 1; i <= n; ++i) {
            for (int l = 1; l <= mxr; ++l) {
                mx[l][l] = ans[i][l];
                for (int r = l + 1; r <= mxr; ++r) mx[l][r] = max(mx[l][r - 1], ans[i][r]);
            }
            for (int j = 1; j <= q; ++j) ret[j] ^= (ull)mx[ql[j]][qr[j]] * i;
        }
        for (int i = 1; i <= q; ++i) printf("%llu\n", ret[i]);
    }

}
bool chkB() {
    for (int i = 1; i <= q; ++i) if (qr[i] > 32) return 0;
    return 1;
}
int main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    int tm = clock();
    scanf("%d", &n);
    for (int i = 1; i <= n; ++i) scanf("%d", a + i), s[i] = s[i - 1] + a[i];
    scanf("%d", &q);
    for (int i = 1; i <= q; ++i) scanf("%d%d", ql + i, qr + i);
    if (n <= 30000 && q <= 512) Sub1::solve();
    else if (chkA()) Sub2::solve();
    else if (chkB()) Sub3::solve();
    cerr << 1.0 * (clock() - tm) / CLOCKS_PER_SEC << " s\n";
    return 0;
}