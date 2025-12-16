#include <bits/stdc++.h>
using namespace std;
#define FULL(v) begin(v), end(v)
#define ALL(v, l, r) begin(v) + l, begin(v) + r + 1
using tp = int;
using ll = long long int;
constexpr int INF = 1e8;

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

constexpr tp N = 18;
tp n, m;
array<vector<tp>, N + 1> st;
array<vector<tp>, N> T;
array<array<tp, 1 << N>, N> f;
array<tp, N> siz;
array<tp, 1 << N> mex;

void dfs(tp u) {
   f[u][0] = 0, siz[u] = 1;
   for (auto v : T[u]) {
      dfs(v);
      for (tp s : st[siz[u]])
         for (tp t : st[siz[v]]) ckmax(f[u][s | t], f[u][s] + f[v][t]);
      siz[u] += siz[v];
   }
   for (tp s = (1 << n) - 1; ~s; --s)
      for (tp i = 0; i < n; ++i) ckmax(f[u][s | (1 << i)], f[u][s] + mex[s | (1 << i)]);
   return ;
}

tp HARUTO() {
   cin >> n >> m;
   for (tp s = 0; s < 1 << n; ++s) {
      for (tp i = 0; i < n; ++i)
         if (!(s & (1 << i))) { mex[s] = i; break; }
   }
   for (tp i = 0; i <= n; ++i) st[i].clear(), st[i].shrink_to_fit();
   for (tp s = (1 << n) - 1; ~s; --s) {
      tp c = __builtin_popcount(s);
      for (tp i = c; i <= n; ++i) st[i].emplace_back(s);
   }
   //for (tp i = 0; i <= n; ++i, cout << "\n")
   //   for (auto s : st[i]) cout << s << ' ';
   for (tp i = 0; i < n; ++i) {
      T[i].clear(), T[i].shrink_to_fit();
      for (tp s = 0; s < 1 << n; ++s) f[i][s] = -INF;
   }
   for (tp i = 1, x; i < n; ++i)
      cin >> x, T[x - 1].emplace_back(i);
   dfs(0);
   tp mx = 0;
   //for (tp i = 0; i < n; ++i, cout << "\n")
   //   for (tp s = 0; s < 1 << n; ++s) cout << f[i][s] << ' ';
   for (tp s = 0; s < 1 << n; ++s) ckmax(mx, f[0][s]);
   cout << mx << "\n";
   return 0;
}

int main() {
   freopen("tree.in", "r", stdin), freopen("tree.out", "w", stdout);
   ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
   tp t = 1; cin >> t;
   while (t--) HARUTO();
   return 0;
}

//最后一次的朝圣,仅此一次的奇迹。
//!noip@Nov29,2025:dream