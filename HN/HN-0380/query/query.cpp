// 39 X 03
// password : !noip@Nov29,2025:dream

#include <bits/stdc++.h>

#define ExSiz 39

using namespace std;
using ll = long long;
using pii = pair<int, int>;
using db = double;

const int N = 1e5 + ExSiz, Mod = 1000;

inline int add (int x, int y) { return x + y >= Mod ? x + y - Mod : x + y; }

inline int sub (int x, int y) { return (x - y + Mod) % Mod; }

inline int mul (int x, int y) { return 1ll * x * y % Mod; }

int n, q;
ll a[N], ans[N];

int main () {
  freopen ("query.in", "r", stdin);
  freopen ("query.out", "w", stdout);
  ios :: sync_with_stdio (0), cin.tie (0);
  cin >> n;
  for (int i = 1; i <= n; ++i) {
    cin >> a[i], a[i] += a[i - 1];
  }
  int q; cin >> q;
  for (int l, r; q--; ) {
    cin >> l >> r, fill (ans + 1, ans + n + 1, -1e10);
    for (int i = 1; i + l - 1 <= n; ++i) {
      ll res = -1e10;
      for (int j = min (n, i + r - 1); j >= i; --j) {
        if (j >= i + l - 1) {
          res = max (res, a[j] - a[i - 1]);
        }
        ans[j] = max (ans[j], res);
      }
    }
    unsigned long long Ans = 0;
    for (int i = 1; i <= n; ++i) {
      Ans ^= (unsigned long long)i * ans[i];
    }
    cout << Ans << '\n';
  }
  return 0 ^ 0;
}
