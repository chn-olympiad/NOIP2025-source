#include <bits/stdc++.h>
using namespace std;
#define FULL(v) begin(v), end(v)
#define ALL(v, l, r) begin(v) + l, begin(v) + r + 1
using tp = long long int;
using ll = long long int;
constexpr ll INF = 1e18;

template <typename T>
bool ckmax(T &x, T y) {
   if (y > x) return x = y, 1;
   return 0;
}
template <typename T>
bool ckmin(T &x, T y) {
   if (y < x) return x = y, 1;
   return 0;
}

constexpr tp mod = 998244353;
tp norm(tp x) { return x + (x < 0) * mod - (x >= mod) * mod; }
void add(tp &x, tp y) { x = norm(x + y); }
tp pow(tp x, tp y) {
   tp z = 1;
   for (; y; x = 1ll * x * x % mod, y >>= 1)
      if (y & 1) z = 1ll * z * x % mod;
   return z;
}

constexpr tp N = 1e5 + 5;
tp n, m;
array<tp, N> x, y;

tp HARUTO() {
   tp mn = INF;
   cin >> n >> m; x[0] = 0;
   for (tp i = 1; i <= n; ++i)
      cin >> x[i] >> y[i], ckmin(mn, x[i] + y[i]);
   sort(ALL(x, 1, n));
   tp ans = 0, sum = 0;
   for (tp i = 0; i <= n; ++i) {
      sum += x[i];
      if (sum > m) continue;
      ckmax(ans, i + (m - sum) / mn * 2ll);
   }
   cout << ans << "\n";
   return 0;
}

int main() {
   freopen("candy.in", "r", stdin), freopen("candy.out", "w", stdout);
   ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
   tp t = 1; // cin >> t;
   while (t--) HARUTO();
   return 0;
}

//最后一次的朝圣,仅此一次的奇迹。
//!noip@Nov29,2025:dream