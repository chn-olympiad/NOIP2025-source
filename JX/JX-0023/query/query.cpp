#include <bits/stdc++.h>
using namespace std;

#define L(i, j, k) for(int i = (j), _e = (k); i <= _e; ++i)
#define R(i, j, k) for(int i = (j), _e = (k); i >= _e; --i)
#define db(...) fprintf(stderr, __VA_ARGS__)
typedef long long ll; typedef pair<int, int> pii;
typedef unsigned long long ull;

constexpr int N = 5e4 + 5;
int n;
ll a[N];
ll ans[N];

int main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    ios::sync_with_stdio(false); cin.tie(0);
    cin >> n; L(i, 1, n) cin >> a[i], a[i] += a[i - 1];
    int q; cin >> q; while (q--) {
        int l, r; cin >> l >> r;
        L(i, 1, n) ans[i] = -1e18;
        L(len, l, r) {
            L(i, 1, n - len + 1) {
                int j = i + len - 1;
                L(k, i, j) ans[k] = max(ans[k], a[j] - a[i - 1]);
            }
        }
        ull x = 0;
        L(i, 1, n) x ^= (i * (ull)ans[i]);
        cout << x << '\n';
    }
}
