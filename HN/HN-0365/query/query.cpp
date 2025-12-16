#include <bits/stdc++.h>
using namespace std;
using LL = long long;
const int N = 5e4 + 5;
LL n, q, a[N], s[N], b[N], c[N];
int main() {
  freopen("query.in", "r", stdin);
  freopen("query.out", "w", stdout);
  cin.tie(0)->sync_with_stdio(0);
  cin >> n;
  for (int i = 1; i <= n; i++) {
    cin >> a[i], s[i] = s[i - 1] + a[i];
  }
  cin >> q;
  for (int l, r; q; q--) {
    cin >> l >> r;
    fill(c + 1, c + n + 1, -1e18);
    for (int k = l; k <= r; k++) {
      int x = 1, y = 0;
      for (int i = 1; i <= n; i++) {
        a[i] = (i + k - 1 <= n ? s[i + k - 1] - s[i - 1] : -1e18);
        for (; x <= y && a[b[y]] < a[i]; y--);
        for (b[++y] = i; x <= y && b[x] + k - 1 < i; x++);
        c[i] = max(c[i], a[b[x]]);
      }
    }
    unsigned long long v = 0, o;
    for (int i = 1; i <= n; i++) {
      o = i, o *= c[i], v ^= o;
    }
    cout << v << "\n";
  }
  return 0;
}