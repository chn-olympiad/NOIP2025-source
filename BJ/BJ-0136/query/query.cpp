#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const int N = 5e4 + 5;
const int M = 16;
const ll inf = 1e18;
template<typename T>
void cmx(T &x, T y) {
  if (x < y) x = y;
}
int n, m, a[N], lg2[N];
int ql[N], qr[N];
ll s[N];
struct StTable {
  ll f[N][M];
  void build() {
    for (int i = 0; i < n; ++i) {
      f[i][0] = s[i];
    }
    for (int j = 1; (1 << j) < n; ++j) {
      for (int i = 0; i + (1 << j) - 1 < n; ++i) {
        f[i][j] = min(f[i][j - 1], f[i + (1 << j - 1)][j - 1]);
      }
    }
  }
  ll qmn(int l, int r) {
    l = max(l, 0);
    if (l > r || r < 0) return inf;
    int t = lg2[r - l + 1];
    return min(f[l][t], f[r - (1 << t) + 1][t]);
  }
} ST;
struct SolT {
  void solve() {
    for (int cs = 1; cs <= m; ++cs) {
      int lenl = ql[cs], lenr = qr[cs];
      ull ans = 0;
      for (int i = 1; i <= n; ++i) {
        ll res = -inf;
        for (int r = i; r <= min(n, i + lenr - 1); ++r) {
          cmx(res, s[r] - ST.qmn(r - lenr, min(r - lenl, i - 1)));
        }
        ans ^= ((1ull * res) * i);
      }
      cout << ans << '\n';
    }
  }
} T;
struct Heap {
  priority_queue<ll> q, del;
  void ins(ll x) { q.push(x); }
  void ers(ll x) { del.push(x); }
  ll qmx() {
    while (del.size() && q.top() == del.top()) q.pop(), del.pop();
    return q.top();
  }
};
struct SolA {
  ll v[N];
  void solve() {
    for (int cs = 1; cs <= m; ++cs) {
      int len = ql[cs];
      for (int i = len; i <= n; ++i) {
        v[i] = s[i] - s[i - len];
      }
      Heap t;
      ull ans = 0;
      for (int i = 1; i <= n; ++i) {
        if (i + len - 1 <= n) t.ins(v[i + len - 1]);
        if (i > len) t.ers(v[i - 1]);
        ans ^= ((1ull * t.qmx()) * i);
      }
      cout << ans << '\n';
    }
  }
} A;
signed main() {
  freopen("query.in", "r", stdin);
  freopen("query.out", "w", stdout);
  ios :: sync_with_stdio(0);
  cin.tie(0), cout.tie(0);
  lg2[0] = -1;
  for (int i = 1; i < N; ++i) {
    lg2[i] = lg2[i >> 1] + 1;
  }
  cin >> n;
  for (int i = 1; i <= n; ++i) {
    cin >> a[i];
    s[i] = s[i - 1] + a[i];
  }
  ST.build();
  cin >> m;
  bool flgA = 1, flgB = 1;
  for (int i = 1; i <= m; ++i) {
    cin >> ql[i] >> qr[i];
    flgA &= (ql[i] == qr[i]);
    flgB &= (qr[i] <= 32);
  }
  if ((n <= 3000 && m <= 50) || flgB) T.solve();
  else if (flgA) A.solve();
  return 0;
}