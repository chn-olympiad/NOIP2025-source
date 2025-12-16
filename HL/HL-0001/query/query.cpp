#include <bits/stdc++.h>
template <class T>
void chkmax(T &x, const T &y) {
  if (x < y) x = y;
}
template <class T>
using V = std::vector<T>;
using ll = long long;
using ull = unsigned long long;
int main() {
  std::cin.tie(0)->sync_with_stdio(0);
  freopen("query.in", "r", stdin);
  freopen("query.out", "w", stdout);
  int n;
  std::cin >> n;
  V<ll> a(n + 1);
  for (int i = 1; i <= n; i++) std::cin >> a[i];
  V<ll> b(n + 1, -1e18), c(n + 1), d(n + 1);
  std::deque<int> q;
  auto solve = [&](auto &self, int l, int r, int ql, int qr) -> void {
    if (r - l + 1 < ql) return; 
    if (l == r) return chkmax(b[l], a[l]);
    int m = (l + r) >> 1;
    self(self, l, m, ql, qr);
    self(self, m + 1, r, ql, qr);
    c[m] = a[m], c[m + 1] = a[m + 1];
    for (int i = m - 1; i >= l; i--) c[i] = c[i + 1] + a[i];
    for (int i = m + 2; i <= r; i++) c[i] = c[i - 1] + a[i];
    for (int i = m, cr = r; i >= l; i--) {
      while (cr - i + 1 >= ql && cr > m) {
        while (q.size() && c[q.front()] < c[cr]) q.pop_front();
        q.push_front(cr); cr--;
      }
      while (q.size() && (q.back() - i + 1 > qr)) q.pop_back();
      if (q.size()) d[i] = c[i] + c[q.back()];
      else d[i] = -1e18;
    }
    for (int i = l; i <= m; i++) {
      if (i > l) chkmax(d[i], d[i - 1]);
      chkmax(b[i], d[i]);
    }
    q.clear();

    for (int i = m + 1, cl = l; i <= r; i++) {
      while (i - cl + 1 >= ql && cl <= m) {
        while (q.size() && c[q.front()] < c[cl]) q.pop_front();
        q.push_front(cl); cl++;
      }
      while (q.size() && (i - q.back() + 1 > qr)) q.pop_back();
      if (q.size()) d[i] = c[i] + c[q.back()];
      else d[i] = -1e18;
    }
    for (int i = r; i > m; i--) {
      if (i + 1 <= r) chkmax(d[i], d[i + 1]);
      chkmax(b[i], d[i]);
    }
    q.clear();  
  };

  const int B = 32;
  V<std::array<std::array<ll, B + 1>, B + 1>> v(n + 1);
  for (int i = 1; i <= n; i++)
    for (int j = 1; j <= B; j++)
      for (int k = j; k <= B; k++)
        v[i][j][k] = -1e18;
  for (int l = 1; l <= n; l++) {
    ll s = 0;
    for (int r = l; r <= n && r - l + 1 <= B; r++) {
      s += a[r];
      for (int j = l; j <= r; j++)
        chkmax(v[j][r - l + 1][r - l + 1], s);
    }
  }
  for (int i = 1; i <= n; i++)
    for (int j = B; j >= 1; j--)
      for (int k = j + 1; k <= B; k++)
        chkmax(v[i][j][k], v[i][j][k - 1]), chkmax(v[i][j][k], v[i][j + 1][k]);


  int m;
  std::cin >> m;
  while (m--) {
    int l, r;
    std::cin >> l >> r;
    b.assign(n + 1, -1e18);
    if (r <= B) {
      for (int i = 1; i <= n; i++) b[i] = v[i][l][r];
    } else solve(solve, 1, n, l, r);
    ull ans = 0;
    for (int i = 1; i <= n; i++)
      ans ^= i * (ull)b[i];
    std::cout << ans << '\n';
  }
}