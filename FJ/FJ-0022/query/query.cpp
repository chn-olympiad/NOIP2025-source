#include <bits/stdc++.h>

using namespace std;

namespace ZeroOf149 {

using ll = long long;
using ull = unsigned long long;

constexpr int N = 5e4 + 5, LogN = 17;
constexpr ll Inf = 0x3f3f3f3f3f3f3f3f;

int n, T;
ll a[N], st[LogN][N];

ll query(int l, int r) {
  if (l > r || l < 0 || r > n) return Inf;
  int k = (int)std::log2(r - l + 1);
  return std::min(st[k][l], st[k][r - (1 << k) + 1]);
}

int my_main() {
  freopen("query.in", "r", stdin);
  freopen("query.out", "w", stdout);
  
  scanf("%d", &n);
  for (int i = 1; i <= n; ++i) {
    scanf("%lld", a + i);
    a[i] += a[i - 1];
    st[0][i] = a[i];
  }
  st[0][0] = 0;
  for (int k = 1; (1 << k) <= n + 1; ++k)
    for (int l = 0, r = (1 << k) - 1; r <= n; ++l, ++r)
      st[k][l] = std::min(st[k - 1][l], st[k - 1][l + (1 << (k - 1))]);
  scanf("%d", &T);
  while (T--) {
    int L, R;
    scanf("%d %d", &L, &R);
    ull ans = 0;
    for (int i = 1; i <= n; ++i) {
      ll res = -Inf;
      for (int r = std::max(L, i); r <= n && r - R < i; ++r)
        res = std::max(res, a[r] - query(std::max(r - R, 0), std::min(r - L, i - 1)));
      ans ^= (ull)res * i;
    }
    printf("%llu\n", ans);
  }
  
  return 0;
}

}

int main() { return ZeroOf149::my_main(); }  // AFO.

