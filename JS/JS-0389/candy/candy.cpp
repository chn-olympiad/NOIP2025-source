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
const int N = 1e5 + 5;
const i64 inf = 1e18;

int n; i64 m, s[N], t[N]; arr a[N];

int main() {
  freopen("candy.in", "r", stdin);
  freopen("candy.out", "w", stdout);
  ios::sync_with_stdio(0);
  cin.tie(0), cout.tie(0);
  cin >> n >> m;
  F(i, 1, n) cin >> a[i][0] >> a[i][1];
  auto cmp = [&](arr x, arr y) -> bool {
    i64 a = x[0] + x[1], b = y[0] + y[1];
    return a == b ? x[0] > y[0] : a < b;
  } ;
  sort(a + 1, a + n + 1, cmp);
  if (n >= 2) sort(a + 2, a + n + 1);
  s[1] = 0, t[1] = inf;
  F(i, 2, n)
    s[i] = s[i - 1] + a[i][0],
    t[i] = min(t[i - 1], a[i][1]);
  i64 val = a[1][0] + a[1][1], ans = 0;
  F(i, 1, n) if (s[i] <= m) {
    i64 k = m - s[i], cnt = i - 1;
    cnt += k / val * 2ll, k %= val;
    i64 x = a[1][0], y = t[i];
    if (i < n) y = min(y, a[i + 1][0]);
    if (x > y) swap(x, y);
    if (k >= x) k -= x, ++cnt;
    if (k >= y) k -= y, ++cnt;
    ans = max(ans, cnt);
  }
  cout << ans << "\n";
  return 0;
}