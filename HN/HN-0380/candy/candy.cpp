// 39 X 03
// password : !noip@Nov29,2025:dream

#include <bits/stdc++.h>

#define ExSiz 39

using namespace std;
using ll = long long;
using pii = pair<int, int>;
using db = double;

const int N = 1e5 + ExSiz;

int n, Minadd = 2e9 + ExSiz;
ll ans, m;
pii a[N];

int main () {
  freopen ("candy.in", "r", stdin);
  freopen ("candy.out", "w", stdout);
  ios :: sync_with_stdio (0), cin.tie (0);
  cin >> n >> m;
  for (int i = 1; i <= n; ++i) {
    cin >> a[i].first >> a[i].second;
    Minadd = min (Minadd, a[i].first + a[i].second);
  }
  sort (a + 1, a + n + 1), ans = m / Minadd << 1ll;
  for (int i = 1; i <= n; ++i) {
    if (m >= a[i].first) {
      m -= a[i].first;
      ans = max (ans, i + (m / Minadd << 1ll));
    }
  }
  return cout << max (ans, ans), 0 ^ 0;
}
