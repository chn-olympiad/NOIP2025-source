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
const int N = 5e4 + 7;
const ll Inf = 0x3f3f3f3f3f3f3f3f;
int n, q, a[N];
ll sum[N];
namespace Subtask2 {
  const int M = 3e3 + 7;
  ll b[M][M];
  int f[M], p[M];
  int find(int x) {
    if (f[x] == x) return x; else return f[x] = find(f[x]);
  }
  void main() {
    For(l, 1, n) {
      For(i, 1, n - l + 1) p[i] = i;
      For(i, 1, n + 1) f[i] = i;
      sort(p + 1, p + n - l + 2, [&] (int x, int y) { return sum[x + l - 1] - sum[x - 1] > sum[y + l - 1] - sum[y - 1]; });
      For(i, 1, n - l + 1) {
        int x = p[i], y = x + l - 1;
        for (int j = find(x); j <= y; j = find(j)) {
          b[j][l] = sum[y] - sum[x - 1];
          f[j] = j + 1;
        }
      }
    }
    while (q--) {
      int l, r;
      cin >> l >> r;
      ull ans = 0;
      For(i, 1, n) {
        ll mx = -Inf;
        For(j, l, r) mx = max(mx, b[i][j]);
        ans ^= (ull)(mx) * i;
      }
      cout << ans << '\n';
    }
  }
}
namespace Subtask6 {
  int q1[N], hd, tl;
  void main() {
    while (q--) {
      int L, R; cin >> L >> R;
      ull ans = 0;
      hd = 1, tl = 0;
      for (int i = 1, p = L; i <= n; ++i) {
        while (hd <= tl && q1[hd] < max(i, L)) ++hd;
        while (p <= min(n, i + L - 1)) {
          while (hd <= tl && sum[p] - sum[p - L] > sum[q1[tl]] - sum[q1[tl] - L]) --tl;
          q1[++tl] = p;
          ++p;
        }
        ans ^= (ull)(sum[q1[hd]] - sum[q1[hd] - L]) * i;
      }
      cout << ans << '\n';
    }
  }
}
void Main() {
  cin >> n;
  For(i, 1, n) cin >> a[i], sum[i] = sum[i - 1] + a[i];
  cin >> q;
  if (n <= 3000 && q <= 50) Subtask2::main();
  else Subtask6::main();
}
int main() {
  freopen("query.in", "r", stdin) && freopen("query.out", "w", stdout);
  ios::sync_with_stdio(0), cin.tie(0);
  int t = 1;
  // cin >> t;
  while (t--) Main();
  cerr << (double)(clock()) / CLOCKS_PER_SEC << '\n';
  return 0;
}