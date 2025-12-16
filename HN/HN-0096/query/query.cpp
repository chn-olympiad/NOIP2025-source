#include <bits/stdc++.h>
using namespace std;
#define FULL(v) begin(v), end(v)
#define ALL(v, l, r) begin(v) + l, begin(v) + r + 1
using tp = int;
using ll = long long int;
using ull = unsigned long long int;
constexpr ll INF = 2e18;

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

constexpr tp N = 5e4 + 5;
tp n, q;
array<tp, N> a;
array<ll, N> p;
array<array<ll, N>, 16> s;

void init() {
   for (tp j = 0; j < 16; ++j)
      for (tp i = 1; i <= n; ++i) s[j][i] = -INF, s[0][i] = p[i];
   for (tp j = 1; j < 16; ++j)
      for (tp i = 1; i + (1 << j) - 1 <= n; ++i)
         s[j][i] = max(s[j - 1][i], s[j - 1][i + (1 << j - 1)]);
   return ;
}
ll ask(tp l, tp r) {
   ckmax(l, 1), ckmin(r, n);
   if (l > r) return -INF;
   tp k = __lg(r - l + 1);
   return max(s[k][l], s[k][r - (1 << k) + 1]);
}

tp HARUTO() {
   cin >> n;
   for (tp i = 1; i <= n; ++i) cin >> a[i], p[i] = p[i - 1] + a[i];
   init();
   cin >> q;
   for (tp j = 1, L, R; j <= q; ++j) {
      cin >> L >> R;
      ull ans = 0;
      for (tp i = 1; i <= n; ++i) {
         ll mx = -INF; tp lw = max(i + 1 - R, 1);
         for (tp l = lw; l <= i; ++l) ckmax(mx, ask(max(i, l + L - 1), l + R - 1) - p[l - 1]);
         //cout << mx << ' ';
         ans ^= (ull)i * mx;
      }
      //cout << " : ";
      cout << ans << "\n";
   }
   return 0;
}

int main() {
   freopen("query.in", "r", stdin), freopen("query.out", "w", stdout);
   ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
   tp t = 1; // cin >> t;
   while (t--) HARUTO();
   return 0;
}

//最后一次的朝圣,仅此一次的奇迹。
//!noip@Nov29,2025:dream