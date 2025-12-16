#include <bits/stdc++.h>

using namespace std;

using ll = long long;
using ull = unsigned long long;
using pii = pair<int, int>;
using pll = pair<ll, ll>;

#define il inline
#define fi first
#define se second
#define mkp make_pair
#define eb emplace_back
#define ssz(x) ((signed)((x).size()))
#define beg2ed(x) x.begin(), x.end()
#define For(i, j, k) for (int i = (j); i <= (k); i++)
#define ForDown(i, j, k) for (int i = (j); i >= (k); i--)

template <typename T> il void cmin(T &x, const T &y) { x = min(x, y); }
template <typename T> il void cmax(T &x, const T &y) { x = max(x, y); }

namespace {
constexpr int MAXN = 5e4 + 5;
int n, q, a[MAXN], f[MAXN];
ll s[MAXN], val[MAXN];
pll mx[17][MAXN];
int find(int x) {
  return f[x] == x ? x : f[x] = find(f[x]);
}
void solve1(int len) {
  deque<pair<int, ll>> dq;
  For(i, 1, n) {
    while (!dq.empty() && dq.front().fi <= i - len)
      dq.pop_front();
    if (i + len - 1 <= n) {
      while (!dq.empty() && dq.back().se <= s[i + len - 1] - s[i - 1])
        dq.pop_back();
      dq.eb(i, s[i + len - 1] - s[i - 1]);
    }
    assert(!dq.empty()), val[i] = dq.front().se;
  }
  ull Ans = 0;
  For(i, 1, n) Ans ^= ull(i) * val[i];
  cout << Ans << '\n';
}
pll qMax(int l, int r) {
  int f = 31 ^ __builtin_clz(r - l + 1);
  return max(mx[f][l], mx[f][r - (1 << f) + 1]);
}
void Main() {
  freopen("query.in", "r", stdin);
  freopen("query.out", "w", stdout);
  cin.tie(0)->sync_with_stdio(0);
  cin >> n;
  For(i, 1, n) cin >> a[i], s[i] = s[i - 1] + a[i], mx[0][i] = {s[i], i};
  For(i, 1, 16) For(j, 1, (n - (1 << i) + 1))
    mx[i][j] = max(mx[i - 1][j], mx[i - 1][j + (1 << (i - 1))]);
  cin >> q;
  while (q--) {
    int L, R;
    cin >> L >> R;
    if (L == R) {
      solve1(L);
      continue;
    }
    iota(f + 1, f + 1 + n, 1);
    memset(val, 0xc0, (n + 1) * sizeof(ll));
    priority_queue<tuple<ll, int, int>, vector<tuple<ll, int, int>>, greater<>> pq;
    For(i, 1, n - L + 1) {
      auto [x, y] = qMax(i, min(n, i + R - 1));
      pq.emplace(x, i, y);
    }
    For(i, 1, n - L + 1) {
      int l = min(n, i + R - 1);
      ll cur = 0xc0c0c0c0'c0c0c0c0;
      ForDown(j, l, i) {
        if (j - i + 1 >= L)
          cmax(cur, s[j] - s[i - 1]);
        cmax(val[j], cur);
      }
    }
    ull Ans = 0;
    For(i, 1, n) Ans ^= ull(i) * val[i];
    cout << Ans << '\n';
  }
}
}

int main() { return Main(), 0; }