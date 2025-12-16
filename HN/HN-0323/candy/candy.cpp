#include <bits/stdc++.h>

using namespace std;
using LL = long long;

const int kMaxN = 1e5 + 5;

int n, x[kMaxN];
pair<int, int> a[kMaxN];
LL m, r, o;

int main() {
  freopen("candy.in", "r", stdin);
  freopen("candy.out", "w", stdout);
  cin >> n >> m;
  for (int i = 1; i <= n; i++) {
    cin >> a[i].first >> a[i].second;
    x[i] = a[i].first + a[i].second;
  }
  sort(a + 1, a + n + 1), sort(x + 1, x + n + 1);
  o = m / x[1];
  r = o * 2;
  for (int i = 1; i <= n; i++) {
    if (a[i].first <= m) {
      m -= a[i].first;
      o = m / x[1];
      r = max(r, i + o * 2);
    }
  }
  cout << r;
  return 0;
}