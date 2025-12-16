#include <bits/stdc++.h>
using namespace std;
#define FULL(v) begin(v), end(v)
#define ALL(v, l, r) begin(v) + l, begin(v) + r + 1
using tp = int;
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

constexpr tp N = 5005;
tp n, m;
array<tp, N> a, w;
array<ll, N> f;
array<pair<tp, tp>, N> b;

tp HARUTO() {
   cin >> n >> m;
   for (tp i = 1; i <= n; ++i) cin >> a[i];
   //sort(ALL(a, 1, n));
   tp ans = 0;
   for (tp s = 0; s < 1 << n; ++s) {
      for (tp i = 1; i <= n; ++i) w[i] = ((s >> i - 1) & 1) + 1, b[i] = {a[i], w[i]};
      sort(ALL(b, 1, n), [&](pair<tp, tp> x, pair<tp, tp> y) {
         tp xx = x.first * y.second, yy = x.second * y.first;
         if (xx == yy) return x.first > y.first;
         return xx > yy;
      });
      tp mm = m; ll sum = 0;
      for (tp i = 1; i <= n; ++i) 
         if (mm >= b[i].second) mm -= b[i].second, sum += b[i].first;
      for (tp i = 0; i <= m; ++i) f[i] = 0;
      for (tp i = 1; i <= n; ++i)
         for (tp j = m; j >= b[i].second; --j) ckmax(f[j], f[j - b[i].second] + b[i].first);
      ll summ = 0;
      for (tp i = 0; i <= m; ++i) ckmax(summ, f[i]);
      if (sum == summ) ans++;//, cout << sum << ' ' << summ << "\n";
   }
   cout << ans << "\n";
   return 0;
}

int main() {
   freopen("sale.in", "r", stdin), freopen("sale.out", "w", stdout);
   ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
   tp c, t = 1; cin >> c >> t;
   while (t--) HARUTO();
   return 0;
}

//很幸运的是我在文化课的世界里似乎过得比 OI 时候要好
//所以我终于可以抬着头跟 OI 做体面的告别了。
//NOIp2024 1=, NOI2025 Cu
//即使在我的竞赛生涯中从未出现过片刻的奇迹，但我认为与 OI 的相遇本就是一场奇迹
//Farewell OI.
//2027 HN 高考见。
//!noip@Nov29,2025:dream