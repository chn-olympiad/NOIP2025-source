#include <algorithm>
#include <cstdint>
#include <cstdio>
#include <iostream>
using namespace std;
using i64 = int64_t;
const int N = 5e3 + 5, P = 998244353;
int c, T, n, m, a[N], p2[N], f[N][N], ans;
int comb(int n, int m) {
  if (n < 0 || m < 0 || m > n)
    return 0;
  return f[n][m];
}
int main() {
  freopen("sale.in", "r", stdin);
  freopen("sale.out", "w", stdout);
  ios_base::sync_with_stdio(false);
  cin.tie(nullptr);
  f[0][0] = 1;
  for (int i = 1; i <= 5e3; i++) {
    f[i][0] = 1;
    for (int j = 1; j <= 5e3; j++)
      f[i][j] = f[i - 1][j] + f[i - 1][j - 1];
  }
  p2[0] = 1;
  for (int i = 1; i <= 5e3; i++)
    p2[i] = p2[i - 1] * 2 % P;
  cin >> c >> T;
  while (T--) {
    cin >> n >> m, ans = 0;
    for (int i = 1; i <= n; i++)
      cin >> a[i];
    sort(a + 1, a + n + 1);
    for (int r = 1; r <= n; r++) {
      int p = lower_bound(a + 1, a + n + 1, a[r]) - a;
      int x = lower_bound(a + 1, a + n + 1, a[r] * 2) - a;
      if (x - p + 1)
        for (int i = 0; i <= n - x + 1; i++) {
          if (n - r + i - m + 2 <= 0)
            continue;
          ans = (ans +
                 (i64)comb(n - x + 1, i) * comb(x - p - 1, n - r + i - m + 2)) %
                P;
          // cout << r << ' ' << i << ' ' << p << ' ' << x << ": "
          //      << ((i64)comb(n - x + 1, i) * comb(x - p - 1, n - r + i - m + 2))
          //      << '\n';
        }
      for (int l = 1; l < r; l++) {
        int y = upper_bound(a + 1, a + n + 1, a[l] + a[r]) - a;
        for (int i = 0; i <= n - x + 1; i++) {
          for (int j = 0; j <= y - r - 1; j++) {
            if (!(n - r + i - j - m + 2))
              continue;
            ans = (ans + (i64)p2[l - 1] * comb(n - x + 1, i) % P *
                             comb(y - p + 1, j) % P *
                             comb(x - y, n - r + i - j - m + 2)) %
                  P;
          }
        }
      }
    }
    cout << (p2[n] - ans + P) % P << '\n';
    // static int C;
    // if (++C == 1)
    //   break;
  }
}
// cant.
// cant.
// cant.
// cant.
// cant.
// cant.
// cant.
// cant.
// cant.
// cant.
// cant.
// cant.
// cant.