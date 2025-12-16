#include <bits/stdc++.h>
#define F(i, a, b) for (int i = (a); i <= (b); ++i)
#define dF(i, a, b) for (int i = (a); i >= (b); --i)
using namespace std;
using i64 = long long;
using i128 = __int128;
using u32 = unsigned int;
using u64 = unsigned long long;
using vec = vector<int>;
using arr = array<i64, 2>;
const int K = 5e3, N = K + 5;
const int P = 998244353;

int qPow(int x, int y) {
  int res = 1;
  for (; y; x = 1ll * x * x % P, y >>= 1)
    if (y & 1) res = 1ll * res * x % P;
  return res;
}
int add(int x, int y) { if ((x += y) >= P) x -= P; return x; }
int sub(int x, int y) { if ((x -= y) < 0) x += P; return x; }

int n, m, a[N], cur[N], c[N][N], qp[N];

void mian() {
  cin >> n >> m;
  F(i, 1, n) cin >> a[i];
  auto cmp = [&](int x, int y) -> bool { return x > y; } ;
  sort(a + 1, a + n + 1, cmp);
  int ans = 0;
  F(i, 1, n) {
    int j = i; while (j < n && a[j + 1] > (a[i] >> 1)) ++j;
    int t = i; while (t < n && a[t + 1] == a[i]) ++t;
    for (int u = t + 1, v = n + 1; u <= j; ++u) {
      cur[u] = (u == t + 1 ? 0 : cur[u - 1]);
      while (v > j + 1 && a[u] + a[v - 1] < a[i]) --v, ++cur[u];
    }
    F(k, 1, min(i, m >> 1)) {
      if (k - m - 1 > i - 1) continue;
      F(u, max(t + 1, m + 1 - k), j) {
        int cnt = k - m - 1 + u;
        int tmp = 1ll * c[i - 1][k - 1] * c[u - i - 1][cnt] % P;
        ans = add(ans, 1ll * tmp * qp[cur[u]] % P);
      }
    }
  }
  cout << sub(qp[n], ans) << "\n";
}

int main() {
  freopen("sale.in", "r", stdin);
  freopen("sale.out", "w", stdout);
  ios::sync_with_stdio(0);
  cin.tie(0), cout.tie(0);
  qp[0] = 1; F(i, 1, K) qp[i] = (qp[i - 1] << 1) % P;
  F(i, 0, K) c[i][0] = 1;
  F(i, 1, K) F(j, 1, i)
    c[i][j] = add(c[i - 1][j - 1], c[i - 1][j]);
  int cid, _; cin >> cid >> _; while (_--) mian();
  return 0;
}