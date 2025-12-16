#include <bits/stdc++.h>
using namespace std;

using i64 = long long;
using u64 = unsigned long long;
using i128 = __int128;

int main() {
  freopen("candy.in", "r", stdin);
  freopen("candy.out", "w", stdout);

  cin.tie(nullptr)->sync_with_stdio(false);

  int n;
  i64 m;
  cin >> n >> m;
  vector<i64> a(n + 1), b(n + 1);
  for (int i = 1; i <= n; i++) cin >> a[i] >> b[i];

  auto value = [&](int i, int k)->i64 {
    return k / 2 * (a[i] + b[i]) + k % 2 * a[i];
  };

  vector<vector<i64>> f(n + 1, vector<i64>(m + 1));
  for (int i = 1; i <= n; i++) {
    for (int j = m; j >= 0; j--) {
      for (int k = 0; value(i, k) <= j; k++) {
        f[i][j] = max(f[i][j], f[i - 1][j - value(i, k)] + k);
      }
    }
  }

  cout << f[n][m] << '\n';

  return 0;
}