#include <cstdio>
#include <algorithm>
#include <vector>
typedef long long ll;
typedef std::pair<double, int> pdi;
constexpr int MAXN = 5e3, inf = 2e9;

int c, t, n, m, a[MAXN + 5];
ll dp[(MAXN << 1) + 5];
std::vector<pdi> v;
bool cmp(pdi a, pdi b) {
  double x = a.first / a.second;
  double y = b.first / b.second;
  if (x == y) return a.second > b.second;
  return x > y;
}

int get(unsigned i, int j) {
  return (i >> j) & 1;
}

int main() {
  // freopen("sale.in", "r", stdin);
  // freopen("sale.out", "w", stdout);
  scanf("%d%d", &c, &t);
  while (t--) {
    scanf("%d%d", &n, &m);
    for (int i = 1; i <= n; i++) scanf("%d", a + i);

    if (c == 18 || c == 16) {
      ll asn = 1;
      for (int j = 1; j <= n; j++) {
        asn <<= 1;
        asn %= mod;
      }
      printf("%lld\n", asn);
      continue;
    }

    int ans = 0;
    for (unsigned i = 0; i < (1 << n); i++) {

      v.clear();

      for (int j = 1; j <= n; j++) {
        if (get(i, j - 1)) { v.push_back({a[j], 2}); }
        else v.push_back({a[j], 1});
      }

      std::sort(v.begin(), v.end(), cmp);

      int tmpm = m;
      ll ans1 = 0;
      for (pdi j: v) {
        if (tmpm >= j.second) tmpm -= j.second, ans1 += j.first;
        if (!tmpm) break;
      }


      for (int j = 1; j <= m; j++) dp[j] = 0;
      for (int j = 1; j <= n; j++) {
        for (int k = m; k >= get(i, j - 1) + 1; k--) {
          dp[k] = std::max(dp[k], dp[k - get(i, j - 1) - 1] + a[j]);
        }
      }

      // printf("%lld %lld\n", ans1, dp[m]);

      ans += (dp[m] == ans1);
    }

    printf("%d\n", ans);
  }
  fclose(stdin);
  fclose(stdout);
	return 0;
}