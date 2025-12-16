#include <algorithm>
#include <iostream>

using namespace std;
using ll = long long;
using pii = pair<int, int>;

const int kN = 5001;

int n, m, a[kN];
pii b[kN];
ll f[kN][kN];

int main() {
  cin.tie(0)->sync_with_stdio(0);
  cin >> n >> m;
  for (int i = 0; i < n; ++i) {
    cin >> a[i];
  }
  for (int i = 0; i < (1 << n); ++i) {
    for (int j = 0; j < n; ++j) {
      b[j] = {a[j], 1 + (i >> j & 1)};
    }
    sort(b, b + n, [](pii x, pii y) {
      return x.first * y.second > y.first * x.second || x.first * y.second == y.first * x.second && x.first > y.first;
    });
    int _m = m;
    ll s = 0;
    for (int j = 0; j < n; ++j) {
      if (_m >= b[j].second) {
        _m -= b[j].second;
        s += b[j].first;
      }
    }
    fill_n(f[0], kN, -1e18);
    f[0][0] = 0;
    for (int j = 0; j < n; ++j) {
      for (int k = 0; k <= m; ++k) {
        f[j + 1][k] = f[j][k];
        if (k >= b[j].second) {
          f[j + 1][k] = max(f[j + 1][k], f[j][k - b[j].second] + b[j].first);
        }
      }
    }
    ll _s = *max_element(f[n], f[n] + kN);
    for (int j = 0; j < n; ++j) {
      cout << (i >> j & 1) + 1;
    }
    cout << ' ' << s << ' ' << _s << ' ' << (s == _s) << '\n';
  }
  return 0;
}