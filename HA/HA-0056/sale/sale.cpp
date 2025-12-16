#include <bits/stdc++.h>
#define int long long
const int MAX = 0x3f3f3f3f3f3f3f3f, MIN = 0xc0c0c0c0c0c0c0c0;
const int N = 5e3+10, MOD = 998244353;
int c, t, n, m, oriM;
struct Item {
  int a, b, id; double bi;
} a[N];
int dp[2 * N];
int ori[N], ans;
// #define TEST

signed main() {
  freopen("sale.in", "r", stdin);
  freopen("sale.out", "w", stdout);
  std::ios::sync_with_stdio(false); std::cin.tie(0);
  std::cin >> c >> t;
  while (t--) {
    ans = 0;
    std::cin >> n >> oriM;
    for (int i = 1; i <= n; i++) {
      std::cin >> ori[i];
    }
    for (int cas = 0; cas < (1 << n); cas++) {
      m = oriM;
      for (int i = 1; i <= n; i++) {
        a[i].a = ori[i];
        a[i].id = i;
        if ((cas >> (i - 1)) & 1) {
          a[i].b = 2;
        } else a[i].b = 1;
      }
      memset(dp, 0, sizeof(int) * (m + 1));
      for (int i = 1; i <= n; i++) {
        for (int j = m; j >= a[i].b; j--) {
          dp[j] = std::max(dp[j], dp[j - a[i].b] + a[i].a);
//          std::cerr << dp[j] << ' ';
        }
      }
      int mx = dp[m];
      #ifdef TEST
      for (int i = 1; i <= m; i++) {
        std::cout << dp[i] << ' ';
      }
      #endif
      for (int i = 1; i <= n; i++) {
        a[i].bi = double(a[i].a) / double(a[i].b);
      }
      std::sort(a+1, a+1+n, [](Item a, Item b) {
        if (a.bi == b.bi) {
          if (a.a == b.a) return a.id < b.id;
          else return a.a > b.a;
        }
        return a.bi > b.bi;
      });
      int res = 0;
      for (int i = 1; i <= n; i++) {
        if (m >= a[i].b) {
          res += a[i].a;
          m -= a[i].b;
        }
      }
      if (res == mx) {
        ans++;
        #ifdef TEST
        for (int i = 1; i <= n; i++) {
          std::cout << a[i].b << ' ';
        }
        std::cout <<'\n';
        std::cout << res << '\n';
        #endif
        ans %= MOD;
      }
    }
    std::cout << ans << '\n';
  }
  return 0;
}

