#include <bits/stdc++.h>
using namespace std;
#define int long long
#define REP(i, a, b) for(int i = (a); i <= (b); i ++)
#define DOW(i, a, b) for(int i = (a); i >= (b); i --)
#define pb emplace_back
#define poly vector
#define pii pair<int, int>
#define fi first
#define se second
#define ull unsigned long long
const int N = 1e6 + 5, mod = 998244353;
int n, a[N], q, L[N], R[N], sum[N], st[25][N];
int qry(int l, int r) {
    int k = __lg(r - l + 1);
    return max(st[k][l], st[k][r - (1 << k) + 1]);
}
void Solve() {
    cin >> n;
    REP(i, 1, n) cin >> a[i], sum[i] = sum[i - 1] + a[i];
    REP(i, 1, n) st[0][i] = sum[i];
    REP(j, 1, 20) REP(i, 1, n - (1 << j) + 1)
        st[j][i] = max(st[j - 1][i], st[j - 1][i + (1 << j - 1)]);
    cin >> q;
    REP(i, 1, q) cin >> L[i] >> R[i];
    // REP(i, 1, q) cerr << L[i] << ' ' << R[i] << '\n';
    REP(t, 1, q) {
        ull ans = 0;
        REP(i, 1, n) {
            int res = -1e18;
            REP(j, 1, min(i, R[t])) {
                int p = sum[i] - sum[i - j];
                int r = i + R[t] - j;
                int l = i + L[t] - j;
                if(r < i || l > n) continue;
                l = min(l, n), r = min(r, n), l = max(l, i), r = max(r, i);
                // if(t == 2 && i == 1) cerr << j << ' ' << l << ' ' << r << ' ' << p + qry(l, r) - sum[i]  << '\n';
                res = max(res, p + qry(l, r) - sum[i]);
            }
            // cerr << res << ' ';
            ans = ans ^ ((ull)i * res);
        }
        // cerr << '\n';
        cout << ans << '\n';
    }
}
signed main() { 
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    int fhqAKIOI, T = 1;
    // cin >> fhqAKIOI >> T;
    while(T --) {
        Solve();
    }
    return 0;
}