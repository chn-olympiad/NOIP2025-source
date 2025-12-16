#include <bits/stdc++.h>
// #define int long long
#define F(i, a, b) for (int i = (a); i <= (b); i++)
#define dF(i, a, b) for (int i = (a); i >= (b); i--)
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const int N = 2e5 + 5;
const ll inf = 1e16;
int n, q, a[N];
ll s[N], st[20][N];
ll qry(int l, int r) {
    int k = __lg(r - l + 1);
    return max(st[k][l], st[k][r - (1 << k) + 1]);
}
signed main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    ios_base::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    cin >> n;
    F(i, 1, n) {
        cin >> a[i];
        s[i] = s[i - 1] + a[i];
        st[0][i] = s[i];
    }
    F(i, 1, 19) F(j, 1, n - (1 << i) + 1)
        st[i][j] = max(st[i - 1][j], st[i - 1][j + (1 << i - 1)]);
    cin >> q;
    F(m, 1, q) {
        int L, R;
        cin >> L >> R;
        ull ans = 0;
        F(i, 1, n) {
            ll mx = -inf;
            F(l, max(1ll, i - R + 1), i) {
                int x = max(i, l + L - 1), y = min(n, l + R - 1);
                if (x > y) break;
                // cerr << x << ' ' << y << endl;
                mx = max(mx, qry(x, y) - s[l - 1]);
            }
            ans ^= i * mx;
        }
        cout << ans << '\n';
    }
    return 0;
}