#include <algorithm>
#include <fstream>
#define LL long long

using namespace std;

ifstream cin("sale.in");
ofstream cout("sale.out");

const int kMaxN = 5002, kMod = 998244353;
int t, n, m;
pair<int, int> a[kMaxN];
LL ans, w[kMaxN], f[kMaxN][kMaxN];
LL pw[kMaxN], fact[kMaxN], _fact[kMaxN];

LL Pow(LL x, int y = kMod - 2) {
  LL ans = 1;
  for (int i = 1; i <= y; i <<= 1) {
    if (i & y) {
      ans = ans * x % kMod;
    }
    x = x * x % kMod;
  }
  return ans;
}

LL C(int x, int y) {
  if (y < 0 || y > x) {
    return 0;
  }
  return fact[x] * _fact[y] % kMod * _fact[x - y] % kMod;
}

int main() {
  cin.tie(0), cout.tie(0);
  ios::sync_with_stdio(0);
  pw[0] = 1;
  for (int i = 1; i < kMaxN; i++) {
    pw[i] = pw[i - 1] * 2 % kMod;
  }
  fact[0] = 1;
  for (int i = 1; i < kMaxN; i++) {
    fact[i] = fact[i - 1] * i % kMod;
  }
  _fact[kMaxN - 1] = Pow(fact[kMaxN - 1]);
  for (int i = kMaxN - 1; i >= 1; i--) {
    _fact[i - 1] = _fact[i] * i % kMod;
  }
  for (int i = 0; i < kMaxN; i++) {
    for (int j = 0; j < kMaxN; j++) {
      f[i][j] = C(i, j);
    }
    for (int j = 2; j < kMaxN; j++) {
      f[i][j] = (f[i][j] + f[i][j - 2]) % kMod;
    }
  }
  cin >> t >> t;
  while (t--) {
    cin >> n >> m;
    for (int i = 1; i <= n; i++) {
      cin >> a[i].first, a[i].second = -i;
    }
    sort(a + 1, a + n + 1, greater<pair<int, int>>());
    n++, a[n] = {0, 0}, ans = 0;
    for (int i = 1, p = 1; i <= n; i++) {
      for (; p <= n && a[p].first >= a[i].first * 2; p++) {
      }
      for (int j = i + 1, q = 1, _q = 0; j <= n; j++) {
        static LL _ans;
        for (; q <= n && a[q].first > a[i].first + a[j].first; q++) {
        }
        if (p < q) {
          if (q != _q) {
            _q = q, _ans = 0;
            for (int k = 1; k <= q - p; k++) {
              LL w = 0;
              if (m - q - 1 + k >= 0) {
                w += f[i - 1 - q + p][m - q - 1 + k];
              }
              if (m - q - 1 - k >= 0) {
                w -= f[i - 1 - q + p][m - q - 1 - k];
              }
              _ans = (_ans + C(q - p, k) * w) % kMod;
            }
            // for (int k = max(1, q - m + 1); k <= q - p; k++) {
            //   _ans = (_ans + C(q - p, k) * f[i - 1 - q + p][m - q - 1 + k]) % kMod;
            // }
            // for (int k = 1; k <= min(q - p, m - q - 1); k++) {
            //   _ans = (_ans - C(q - p, k) * f[i - 1 - q + p][m - q - 1 - k]) % kMod;
            // }
          }
          ans = (ans + _ans * pw[max(n - j - 1, 0)]) % kMod;
        }
      }
    }
    cout << ((pw[n - 1] - ans) % kMod + kMod) % kMod << '\n';
  }
  return 0;
}
