#include <bits/stdc++.h>
using namespace std;
constexpr int N = 5e4 + 5;
constexpr int P = 998244353;
constexpr ll inf = 1e18;
using ll = long long;

int c, T, n, a[N];
ll res[N];

int main() {
  assert(freopen("query.in", "r", stdin));
  assert(freopen("query.out", "w", stdout));
  cin.tie(nullptr)->sync_with_stdio(false);
  cin >> n;
  for (int i = 1; i <= n; ++i) {
    cin >> a[i];
  }
  cin >> q;
  while (q--) {
    int L, R;
    cin >> L >> R;
    for (int i = 1; i <= n; ++i) {
      res[i] = -inf;
    }
    for (int i = 1; i <= n; ++i) {
      for (int j = 1; j <= n; ++j) {
        ll sum = 0;
        for (int k = j; k <= n; ++k) {
          sum += a[k];
        }
      }
    }
    uint64_t ans = 0;
    for (int i = 1; i <= n; ++i) {
      ans ^= (1ull * i * res[i]);
    }
    cout << ans << '\n';

  }
  return 0;
}