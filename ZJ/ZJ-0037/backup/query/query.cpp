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
int n, q, a[MAXN];
ll s[MAXN], val[MAXN];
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
void Main() {
  freopen("query.in", "r", stdin);
  freopen("query.out", "w", stdout);
  cin.tie(0)->sync_with_stdio(0);
  cin >> n;
  For(i, 1, n) cin >> a[i], s[i] = s[i - 1] + a[i];
  cin >> q;
  while (q--) {
    int L, R;
    cin >> L >> R;
    if (L == R) {
      solve1(L);
      continue;
    }
    memset(val, 0xc0, (n + 1) * sizeof(ll));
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