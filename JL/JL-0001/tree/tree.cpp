#include <bits/stdc++.h>
using ll = long long;

const int maxn = 8e3 + 5;
int n, m, fa[maxn];
struct Edge {
  int v, next;
} e[maxn]; int head[maxn], cnt;
void add(int u, int v) {
  e[++cnt] = { v, head[u] };
  head[u] = cnt;
}

namespace bruteforce {
  bool check() { return n <= 8; }
  int a[maxn];
  int res;
  std::vector<int> resv;
  std::pair<int, int> dfs2(int u) {
    int s = 1 << a[u], sum = 0;
    for (int i = head[u]; i; i = e[i].next) {
      int v = e[i].v;
      auto _ = dfs2(v);
      sum += _.first, s |= _.second;
    }
    return { sum + std::__lg(s ^ (s + 1)), s };
  }
  void dfs1(int u) {
    if (u == n + 1) {
      int sum = dfs2(1).first;
      if (sum > res) {
        res = sum;
        // resv = std::vector<int>(a + 1, a + 1 + n);
      }
      return;
    }
    for (a[u] = 0; a[u] < n; ++a[u]) dfs1(u + 1);
  }
  void solve() {
    res = 0;
    dfs1(1);
    std::cout << res << '\n';
    // for (auto i : resv) std::clog << i << ' ';
    // std::clog << std::endl;
  }
}
namespace m2 {
  bool check() { return m <= 2; }
  int siz[maxn];
  ll dfs(int u) {
    siz[u] = 1; int mx = 0;
    ll res = 0;
    for (int i = head[u]; i; i = e[i].next) {
      int v = e[i].v;
      res += dfs(v);
      siz[u] += siz[v];
      mx = std::max(mx, siz[v]);
    }
    return res + mx + 1;
  }
  void solve() {
    std::cout << dfs(1) << '\n';
  }
}
namespace pf {
  bool check() { return n <= 7; }
  int a[maxn];
  using Int = std::bitset<8000>;
  std::tuple<int, bool, int> dfs2(int u) {
    int sum = 0, mex = 0; bool leaf = true; int leafson = 0;
    for (int i = head[u]; i; i = e[i].next) {
      int v = e[i].v;
      auto [sum1, leaf1, mex1] = dfs2(v);
      leaf = false;
      leafson += leaf1;
      sum += sum1;
      mex = std::max(mex, mex1);
    }
    if (leaf) return { 0, true, 0 };
    mex += leafson + 1;
    return { sum + mex + !!leafson, false, mex };
  }
  void solve() {
    std::cout << std::get<0>(dfs2(1)) << '\n';
  }
}

#define S(x) if (x::check()) x::solve(); else
#define fallback pf

int main() {
  std::freopen("tree.in", "r", stdin);
  std::freopen("tree.out", "w", stdout);

  std::ios::sync_with_stdio(false);
  std::cin.tie(0); std::cout.tie(0);

  int T;
  std::cin >> T;

  while (T--) {
    std::cin >> n >> m;
    std::fill(head + 1, head + 1 + n, 0); cnt = 0;
    for (int i = 2; i <= n; ++i) std::cin >> fa[i], add(fa[i], i);
    S(bruteforce)
    S(m2)
    fallback::solve();
  }

  std::cout.flush();
  return 0;
}
