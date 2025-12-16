
#include <bits/stdc++.h>
using namespace std;
using u32 = unsigned;
using i64 = long long;
using u64 = unsigned long long;

#define tick (clock() * 1000 / CLOCKS_PER_SEC)
mt19937_64 MT(time(nullptr));
inline i64 MTin(i64 l, i64 r) { return l + (i64)(MT() % (r - l + 1)); }

constexpr int P = 998244353;
inline int ma(int x, int y) { return (x += y) >= P ? (x -= P) : x; }
inline int ms(int x, int y) { return (x -= y)  < 0 ? (x += P) : x; }
inline int &minc(int &x, int y) { return (x += y) >= P ? (x -= P) : x; }
inline int &mdec(int &x, int y) { return (x -= y)  < 0 ? (x += P) : x; }
inline int mpow(int n, u64 k, const int &P) {
  int res = 1;
  for (; k; k >>= 1, n = (i64)n * n % P) if (k & 1) res = (i64)res * n % P;
  return res;
}

constexpr int N = 5005;
int cid, T, n, m, a[N];
int C[N][N], pw[N];

inline void solve() {
  cin >> n >> m;
  for (int i = 1; i <= n; i++) {
    cin >> a[i];
    a[i] = a[i] * 2;
  }
  sort(&a[1], &a[n + 1], greater<int>());
  int tot = 0;
  for (int i = 1; i <= n; i++) {
    int k = 0;
    for (int j = i + 1; j <= n; j++) {
      if (a[j] < a[i] && a[i] / 2 < a[j]) {
        while (a[n - k] < a[i] - a[j]) k++;
        int a = i - 1;
        int b = j - i - 1;
        int tmp = 0;
        if (m - 2 - a >= 0 && m - 2 - a <= a + b)
          minc(tmp, C[a + b][m - 2 - a]);
        minc(tot, (i64)tmp * pw[k] % P);
      }
    }
  }
  int ans = ms(mpow(2, n, P), tot);
  cout << ans << "\n";
}
int main() {
  freopen("sale.in", "r", stdin);
  freopen("sale.out", "w", stdout);
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  for (int i = 0; i <= 5000; i++)
    for (int j = 0; j <= i; j++)
      C[i][j] = (j == 0 || j == i) ? 1 : ma(C[i - 1][j - 1], C[i - 1][j]);
  pw[0] = 1;
  for (int i = 1; i <= 5000; i++)
    pw[i] = ma(pw[i - 1], pw[i - 1]);
  
  cin >> cid >> T;
  while (T--) solve();
  return 0;
}