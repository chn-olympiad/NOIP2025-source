#include <bits/stdc++.h>
using namespace std;
using LL = long long;
const int N = 2e5 + 5;
LL n, m, r = 1e18, p, s, b[N];
array<LL, 3> a[N];
priority_queue<LL, vector<LL>, greater<LL>> q;
struct T {
  LL t[N] = {};
  void U(int x, LL v) {
    for (; x <= 2 * n; t[x] += v, x += x & -x);
  }
  LL Q(int x) {
    LL s = 0;
    for (; x; s += t[x], x -= x & -x);
    return s;
  }
} t1, t2;
LL C(LL x) {
  LL l = 0, r = b[0] + 1;
  for (LL o; l + 1 < r;) {
    o = l + r >> 1;
    t1.Q(o) <= x ? l = o : r = o;
  }
  return t2.Q(l);
}
int main() {
  freopen("candy.in", "r", stdin);
  freopen("candy.out", "w", stdout);
  cin.tie(0)->sync_with_stdio(0);
  cin >> n >> m;
  for (LL i = 1; i <= n; i++) {
    cin >> a[i][0] >> a[i][1];
    b[++b[0]] = a[i][0], b[++b[0]] = a[i][1];
    a[i][2] = i, a[i][0] + a[i][1] < r && (r = a[i][0] + a[i][1], p = i);
  }
  sort(b + 1, b + 2 * n + 1);
  b[0] = unique(b + 1, b + 2 * n + 1) - b - 1;
  sort(a + 1, a + n + 1);
  for (int i = 1; i <= n; i++) {
    int x = lower_bound(b + 1, b + b[0] + 1, a[i][0]) - b;
    t1.U(x, a[i][0]), t2.U(x, 1);
  }
  for (int i = 1, f = 0; i <= n; i++) {
    LL x = a[i][0];
    if (x > m || a[i][2] == p || f) {
      q.push(x);
    } else {
      int u = lower_bound(b + 1, b + b[0] + 1, a[i][0]) - b;
      int v = lower_bound(b + 1, b + b[0] + 1, a[i][1]) - b;
      LL s1 = m / r * 2 + C(m % r);
      t1.U(u, -a[i][0]), t2.U(u, -1);
      t1.U(v, a[i][1]), t2.U(v, 1);
      LL s2 = 1 + (m - x) / r * 2 + C((m - x) % r);
      s1 <= s2 ? s++, m -= x, q.push(a[i][1]) : (f = 1, q.push(x));
    }
  }
  s += m / r * 2;
  for (m %= r; q.size() && q.top() <= m; s++, m -= q.top());
  cout << s;
  return 0;
}