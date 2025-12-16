#include <algorithm>
#include <vector>

using namespace std;
using ll = long long;
using pii = pair<int, int>;

#ifdef PHAR_LOCAL_IO
#include <iostream>
#else
#include <fstream>

const string kFile = "sale";

ifstream cin(kFile + ".in");
ofstream cout(kFile + ".out");
#endif

const int kN = 5001, kM = 998244353;

int tc, tt, n, m, a[kN], fc[kN * 2], ic[kN * 2], p2[kN * 2], d[kN];
pii b[kN * 2];

int inv(int a, int m = kM) { return a == 1 ? 1 : m - 1ll * inv(m % a, a) * m / a; }
int C(int n, int m) { return m < 0 || m > n ? 0 : 1ll * fc[n] * ic[m] % kM * ic[n - m] % kM; }

int main() {
  cin.tie(0)->sync_with_stdio(0);
  for (int i = fc[0] = 1; i < kN * 2; ++i) {
    fc[i] = 1ll * fc[i - 1] * i % kM;
  }
  ic[kN * 2 - 1] = inv(fc[kN * 2 - 1]);
  for (int i = kN * 2 - 1; i; --i) {
    ic[i - 1] = 1ll * ic[i] * i % kM;
  }
  for (int i = p2[0] = 1; i < kN * 2; ++i) {
    p2[i] = p2[i - 1] * 2 % kM;
  }
  for (cin >> tc >> tt; tt--; ) {
    cin >> n >> m;
    for (int i = 1; i <= n; ++i) {
      cin >> a[i];
      b[i] = {i, 1}, b[i + n] = {i, 2};
    }
    if (m == 1) {
      cout << p2[n] << '\n';
      continue;
    }
    sort(b + 1, b + n * 2 + 1, [](pii x, pii y) {
      return a[x.first] * y.second > a[y.first] * x.second || a[x.first] * y.second == a[y.first] * x.second && x.second > y.second;
    });
    for (int i = 1; i <= n * 2; ++i) {
      if (b[i].second == 1) {
        d[b[i].first] = i;
      }
    }
    int c1 = 0, c2 = 0, ans = 0;
    for (int i = 1; i <= n * 2; ++i) {
      if (b[i].second == 1) {
        int _c1 = c1 + 1, _c2 = c2, cc = 0;
        for (int j = i + 1, k = i + 1; j <= n * 2; ++j) {
          if (b[j].second == 2 && d[b[j].first] != i) {
            for (; k <= n * 2 && (b[k].second == 2 || a[b[j].first] <= a[b[i].first] + a[b[k].first]); ++k) {
              _c1 += b[k].second == 1;
            }
            if (a[b[j].first] > a[b[i].first] + (k <= n * 2 ? a[b[k].first] : 0)) {
              // cout << i << ' ' << j << ' ' << k << ' ' << c1 << ' ' << _c1 << ' ' << _c2 << ' ' << cc << ' ' << 1ll * C(c1 - (d[b[j].first] < i), m - 2 - _c2 - cc) * p2[n - _c1] % kM << endl;
              ans = (ans + 1ll * C(c1 - (d[b[j].first] < i), m - 2 - _c2 - cc) * p2[n - _c1]) % kM;
            }
            ++_c2;
            if (d[b[j].first] > i) {
              ++cc;
            }
          }
        }
        ++c1;
      }
      if (b[i].second == 2) {
        ++c2;
      }
    }
    cout << (p2[n] - ans + kM) % kM << '\n';
  }
  return 0;
}
/*
5 5
483903342 335678433 251607302 241951671 241951671

(1,1) (2,1) (3,1) (1,2) (4,1) (5,1) (2,2) (3,2) (4,2) (5,2)
            (3,1) (1,2) (4,1)       (2,2)             (5,2)  22112
      (2,1)       (1,2) (4,1)             (3,2)       (5,2)  21212
(1,1)                   (4,1)       (2,2) (3,2)       (5,2)  12212

(1,1) (2,1)       (1,2) (4,1)       (2,2)

21212 1061533446 1071189077 0
22112 977462315 1071189077 0

11211 1303485117 1313140748 0
12111 1219413986 1313140748 0
21221 1061533446 1071189077 0

22121 977462315 1071189077 0
22211 967806684 1061533446 0

12221 1061533446 1071189077 0
12212 1061533446 1071189077 0


*/
