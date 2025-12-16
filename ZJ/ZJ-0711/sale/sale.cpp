#include <bits/stdc++.h>
#define all(x) x.begin(), x.end()
#define Siz(a) ((int)(a.size()))
#define pb push_back
#define eb emplace_back
#define fi first
#define se second
#define IT iterator
#define MP make_pair
#define MT make_tuple
#define rz resize
#define For(i, a, b) for (int i = (int)(a); i <= (int)(b); ++i)
#define Rep(i, a, b) for (int i = (int)(a); i >= (int)(b); --i)
#define CLR(a, v) memset(a, v, sizeof(a))
#define CPY(a, b) memcpy(a, b, sizeof(a))
#define debug cerr << "ztxakking\n"
#define y0 ztxaknoi
#define y1 ztxakioi
using namespace std;
using ll = long long;
using ld = long double;
using ull = unsigned long long;
using uint = unsigned int;
using pii = pair<int, int>;
using pll = pair<ll, ll>;
using pli = pair<ll, int>;
using pil = pair<int, ll>;
using vi = vector<int>;
template<typename T>
using V = vector<T>;
mt19937 rnd(chrono::steady_clock::now().time_since_epoch().count());
const int N = 5e3 + 7, MOD = 998244353;
int n, m, a[N], C[N][N], sum[N][N], pw[N];
int add(int x, int y) { if (x + y >= MOD) return x + y - MOD; else return x + y; }
void Add(int &x, int y) { x = add(x, y); }
int sub(int x, int y) { if (x < y) return x - y + MOD; else return x - y; }
void Sub(int &x, int y) { x = sub(x, y); }
void Main() {
  cin >> n >> m;
  For(i, 1, n) cin >> a[i];
  if (m == 1) return cout << pw[n] << '\n', void();
  sort(a + 1, a + n + 1, greater<int>()), a[n + 1] = 0;
  int ans = 0;
  For(y, 2, n) {
    for (int z = y + 1, i = 1, j = 1; z <= n + 1; ++z) {
      while (i < y && a[i] >= a[y] * 2) ++i;
      while (j < y && a[j] > a[y] + a[z]) ++j;
      int l = m - 2 - (j - 2), r = m - 2 - (i - 1);
      if (l > y - 2 || r < 0 || l > r) continue;
      r = min(r, y - 2);
      int w = sum[y - 2][r];
      if (l > 0) Sub(w, sum[y - 2][l - 1]);
      Add(ans, 1ll * w * pw[max(0, n - z)] % MOD);
    }
  }
  cout << sub(pw[n], ans) << '\n';
}
int main() {
  freopen("sale.in", "r", stdin) && freopen("sale.out", "w", stdout);
  ios::sync_with_stdio(0), cin.tie(0);
  pw[0] = 1;
  For(i, 1, N - 1) pw[i] = 2ll * pw[i - 1] % MOD;
  For(i, 0, N - 1) {
    C[i][0] = C[i][i] = 1;
    For(j, 1, i - 1) C[i][j] = add(C[i - 1][j - 1], C[i - 1][j]);
    sum[i][0] = C[i][0];
    For(j, 1, i) sum[i][j] = add(sum[i][j - 1], C[i][j]);
  }
  int c, t = 1;
  cin >> c >> t;
  while (t--) Main();
  cerr << (double)(clock()) / CLOCKS_PER_SEC << '\n';
  return 0;
}