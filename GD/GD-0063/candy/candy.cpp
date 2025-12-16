#include <bits/stdc++.h>
using namespace std;
using ll = long long;
constexpr int N = 1e5 + 5;
struct candy {
  ll a, b;
} a[N];
int n;
ll m;
int main() {
  ios::sync_with_stdio(false);
  cin.tie(0);
  freopen("candy.in", "r", stdin);
  freopen("candy.out", "w", stdout);
  cin >> n >> m;
  for (int i = 1; i <= n; i++) {
    cin >> a[i].a >> a[i].b;
  }
  sort(a + 1, a + n + 1, [&](candy x, candy y) { return x.a < y.a; });
  ll best = 1e18, ans = 0, res = 0;
  for (int i = 1; i <= n; i++) {
    best = min(best, a[i].a + a[i].b);
  }
  res = (m / best) * 2;
  for (int i = 1; i <= n; i++) {
    if (a[i].a * 2 <= best && m >= a[i].a) ++ans, m -= a[i].a, res = max(res, ans + (m / best) * 2);
  }
  cout << res << endl;
  return 0;
}