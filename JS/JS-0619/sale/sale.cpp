#include <algorithm>
#include <iostream>
#include <vector>
// #include<map>
using namespace std;
using ll = long long;
using pp = pair<int, int>;

namespace sol {
const int mxn = 5005;
vector<int> a;
vector<pp> b;
ll f[mxn * 2];
int n, m;

void solve_bru() {
  int cnt = 0;
  b.clear();
  b.resize(n);
  for (int j = 0; j < 1 << n; j++) {
    for (int i = 0; i < a.size(); i++)
      b[i].first = (j & (1 << i)) ? a[i] : a[i] * 2, b[i].second = i;
    sort(b.begin(), b.end(), greater<pp>());
    ll f1 = 0, f1used = 0;
    for (int i = 0; i < a.size(); i++) {
      if (f1used + 3 - b[i].first / a[b[i].second] <= m) {
        f1used += 3 - b[i].first / a[b[i].second];
        f1 += a[b[i].second];
      }
    }
    ll f2 = 0;
    for (int i = m; i >= 0; i--)
      f[i] = 0;
    for (int j = 0; j < n; j++)
      for (int i = m; i >= 3 - b[j].first / a[b[j].second]; i--)
        f[i] = max(f[i],
                   f[i - (3 - b[j].first / a[b[j].second])] + a[b[j].second]),
        f2 = max(f2, f[i]);
    if (f2 == f1)
      cnt++;
  }
  cout << cnt << '\n';
}

void input() {
  cin >> n >> m;
  a.clear();
  for (int x, i = 0; i < n; i++) {
    cin >> x;
    a.push_back(x);
  }
  sort(a.begin(), a.end());
}

void main() {
  int c, t;
  cin >> c >> t;
  while (t--) {
    input();
    if (n <= 40)
      solve_bru();
  }
}
} // namespace sol

int main() {
  cin.tie(nullptr);
  cout.tie(nullptr);
  ios_base::sync_with_stdio(false);
  freopen("sale.in", "r", stdin);
  freopen("sale.out", "w", stdout);
  sol::main();
  return 0;
}

// !noip@Nov29,2025:dream