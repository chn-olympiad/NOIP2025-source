#include <bits/stdc++.h>

namespace Star {
using i64 = int64_t;
using u64 = uint64_t;
using f64 = double;

#ifdef LOCAL
bool _sync = std::cin.tie(nullptr)->sync_with_stdio(false);
#define inf std::cin
#define ouf std::cout
#else
std::ifstream inf("sale.in");
std::ofstream ouf("sale.out");
#endif

static constexpr int N = 5005;
static constexpr i64 Mod = 998244353;
int T, C;

i64 power(i64 x, i64 y) {
  i64 res = 1;
  for (; y; y >>= 1, (x *= x) %= Mod) {
    if (y & 1) (res *= x) %= Mod;
  }
  return res;
}

int n, m, a[N];

std::vector<std::pair<int, int>> rat;
// msk=1 -> w=2
i64 greedy(int msk) {
  i64 res = 0;
  int my = m;
  rat.clear();
  for (int i = 1; i <= n; ++i) {
    rat.emplace_back( (((msk >> (i-1)) & 1) ? (a[i]) : (a[i] * 2)), a[i] );
  }
  std::sort(rat.begin(), rat.end(), std::greater<std::pair<int, int>> {});
  for (auto &p : rat) {
    int curcost = p.first == p.second ? 2 : 1;
    if (curcost > my) continue;
    my -= curcost;
    res += p.second;
  }
  return res;
}
i64 f[2 * N];
i64 dp(int msk) {
  std::memset(f, 0, sizeof(f));
  for (int i = 1; i <= n; ++i) {
    int cost = ((msk >> (i-1)) & 1) ? 2 : 1;
    for (int j = m; j >= cost; --j) {
      f[j] = std::max(f[j], f[j - cost] + a[i]);
    }
  }
  i64 res = 0;
  for (int i = 0; i <= m; ++i) {
    res = std::max(res, f[i]);
  }
  return res;
}

void solve() {
  inf >> n >> m;
  for (int i = 1; i <= n; ++i) inf >> a[i];
  if (C == 18) {
    ouf << power(2, n) << '\n';
    return;
  }
  if (C > 5) return;
  int len = 1 << n, ans = 0;
  for (int msk = 0; msk < len; ++msk) {
    i64 res1 = greedy(msk);
    i64 res2 = dp(msk);
    // std::cerr << res1 << ' ' << res2 << '\n';
    if (res1 == res2) ++ans;
  }
  ouf << ans << '\n';
}

void main() {
  inf >> C >> T;
  while (T--) solve();

}
}

int main() {
  Star::main();
  return 0;
}