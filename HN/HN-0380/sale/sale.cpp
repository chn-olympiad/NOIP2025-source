// 39 X 03
// password : !noip@Nov29,2025:dream

#include <bits/stdc++.h>

#define ExSiz 39

using namespace std;
using ll = long long;
using pii = pair<int, int>;
using db = double;

const int N = 1e5 + ExSiz, Mod = 998244353;

inline int add (int x, int y) { return x + y >= Mod ? x + y - Mod : x + y; }

inline int sub (int x, int y) { return (x - y + Mod) % Mod; }

inline int mul (int x, int y) { return 1ll * x * y % Mod; }

int c, Test, n, m, a[N], ans;

void solve () {
  cin >> n >> m, ans = 1;
  for (int i = 1; i <= n; ++i) {
    cin >> a[i], ans = add (ans, ans);
  }
  cout << ans << '\n';
}

int main () {
  freopen ("sale.in", "r", stdin);
  freopen ("sale.out", "w", stdout);
  ios :: sync_with_stdio (0), cin.tie (0);
  for (cin >> c >> Test; Test--; solve ()) {
  }
  return 0 ^ 0;
}
