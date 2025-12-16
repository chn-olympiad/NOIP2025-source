#include <bits/stdc++.h>
#define ALL(v) begin(v), end(v)
#define PAR(v, l, r) v.data() + l, v.data() + r

using u32 = uint32_t;
using i64 = int64_t;
using u64 = uint64_t;

const int N = 5E3 + 5, MOD = 998244353;
void Add(int &x, i64 y) { x = (x + y) % MOD; }
void Add(int &x, int y) {
  if ((x += y) >= MOD) x -= MOD;
}
std::array<int, N> pw;
std::array<std::array<int, N>, N> bin;
void Math() {
  for (int i = pw[0] = 1; i < N; ++i) Add(pw[i] = pw[i - 1], pw[i - 1]);
  for (int i = 0; i < N; ++i)
    for (int j = bin[i][0] = 1; j <= i; ++j)
      Add(bin[i][j] = bin[i - 1][j], bin[i - 1][j - 1]);
}

int n, m;
std::array<int, N> a;
std::array<i64, N> coef;

void Mid(int x) {
  if (x >= m) return;

  int y = x;
  while (y < n && a[y + 1] * 2 > a[x]) ++y;
  if (m - x - 1 > y - 2) return;

  for (int u = y, v = y + 1; a[u] < a[x]; --u) {
    while (v <= n && a[u] + a[v] >= a[x]) ++v;
    coef[v] += bin[u - 2][m - x - 1];
  }
}

void Proc() {
  std::cin >> n >> m;
  for (int i = 1; i <= n; ++i) std::cin >> a[i];
  std::sort(PAR(a, 1, n + 1), std::greater<>());

  for (int i = 0; i <= n + 1; ++i) coef[i] = 0;
  for (int i = 1; i <= n; ++i) Mid(i);

  int ans = pw[n];
  for (int i = 1; i <= n + 1; ++i)
    Add(ans, coef[i] % MOD * (MOD - pw[n + 1 - i]));
  std::cout << ans << '\n';
}

int main() {
  freopen("sale.in", "r", stdin);
  freopen("sale.out", "w", stdout); 
  std::ios::sync_with_stdio(false);
  std::cin.tie(nullptr);
  Math();

  int t;
  std::cin >> t >> t;
  while (t--) Proc();

  return 0;
}