#include<bits/stdc++.h>
#define For(i, l, r) for(int i = l, i##end = r; i <= i##end; ++i)
#define rFor(i, r, l) for(int i = r, i##end = l; i >= i##end; --i)
#define all(a) a.begin(), a.end()
#define vect basic_string
#define cmax(a, b) a = max(a, b)
#define cmin(a, b) a = min(a, b)
using namespace std;
using ll = long long;
using ull = unsigned long long;
using pii = array<int, 2>;
using a3 = array<int, 3>;

const int N = 5e4 + 10;
const ll Z = 1e18;
int n;
ll a[N], f[N], res[20][20][N], ans[N];
ll m1[N];
void calcmax(int l, int r, int len, int w, int dt, int liml, int limr) {
    static int q[N];
    int h = 1, t = 0;
    // cerr << l << " " << r << " " << len << "\n";
    For(i, l - len + 1, r) {
        while(h <= t && i - q[h] >= len) ++h;
        if(0 <= i && i <= n && i >= liml && i <= limr) {
            while(h <= t && w * a[q[t]] <= w * a[i]) --t;
            q[++t] = i;
        }
        if(l <= i && i <= r) {
            m1[i + dt] = (h <= t ? a[q[h]] * w : -Z);
        }
    }
}
void solve(int L, int R) {
    assert(L * 2 > R);
    For(i, 1, n) f[i] = -Z;
    // if(n <= 3000) {
    //     For(i, 1, n) For(j, L, R) if(i + j - 1 <= n) {
    //         For(k, i, i + j - 1) cmax(f[k], a[i + j - 1] - a[i - 1]);
    //     }
    //     return;
    // }
    for(int p = 1; p <= n; p += L) {
        int l = max(1, p - R + 1), r = p;
        calcmax(l + R - 1, r + R - 1, R - L + 1, 1, -(R - 1), p, n);
        ll s = -Z;
        For(j, l, r) {
            cmax(s, m1[j] - a[j - 1]);
            cmax(f[j], s);
        }
    }
    for(int p = 1; p <= n; p += L) {
        int l = p, r = min(p + R - 1, n);
        if(l > n) break;
        calcmax(l - L, r - L, R - L + 1, -1, L, 0, p - 1);
        ll s = -Z;
        rFor(j, r, l) {
            cmax(s, a[j] + m1[j]);
            cmax(f[j], s);
        }
    }
}
int main() {
#ifdef LOCAL
    freopen(".in", "r", stdin);
    freopen(".out", "w", stdout);
#else
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
#endif
    ios::sync_with_stdio(0), cin.tie(0);
    cin >> n;
    For(i, 1, n) cin >> a[i], a[i] += a[i - 1];
    int up = __lg(n);
    // assert((1 << up + 1) - 1 >= n);
    For(i, 0, up) {
        int l = 1 << i, r = min((1 << i + 1) - 1, n);
        solve(l, r);
        For(j, 1, n) res[i][i][j] = f[j];
    }
    For(j, 0, up) For(k, j + 1, up) {
        For(i, 1, n) {
            res[j][k][i] = max(res[j][k - 1][i], res[k][k][i]);
        }
    }
    int q;
    cin >> q;
    For(T, 1, q) {
        int L, R;
        cin >> L >> R;
        For(i, 1, n) ans[i] = -Z;
        int il = up, ir = 0;
        For(i, 0, up) {
            int l = 1 << i, r = min((1 << i + 1) - 1, n);
            if(r < L || R < l) continue;
            if(L <= l && r <= R) {
                cmin(il, i), cmax(ir, i);
                continue;
            }
            solve(max(l, L), min(r, R));
            For(j, 1, n) cmax(ans[j], f[j]);
        }
        if(il <= ir) {
            For(j, 1, n) cmax(ans[j], res[il][ir][j]);
        }
        ull s = 0;
        For(j, 1, n) s ^= ull(ans[j] * j);
        // For(j, 1, n) cerr << ans[j] << " ";
        // cerr << "\n";
        cout << s << "\n";
    }
}