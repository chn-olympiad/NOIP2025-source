#include <cassert>
#include <queue>
#include <set>
#include <algorithm>
#include <vector>

using namespace std;
using ll = long long;
using ull = unsigned long long;
using pii = pair<int, int>;

#ifdef PHAR_LOCAL_IO
#include <iostream>
#else
#include <fstream>

const string kFile = "query";

ifstream cin(kFile + ".in");
ofstream cout(kFile + ".out");
#endif

const int kN = 5e4 + 1, kQ = 1025;

struct Q {
  int l, r, i;
} qe[kQ];
int n, m, q, a[kN];
ll s[kN];
ull ans[kQ];

namespace Brute {
  int qh, qt;
  pair<int, ll> ql[kN];
  vector<ll> b[kN];
  vector<vector<ll>> rb[kN];

  void main() {
    for (int i = 1; i <= n; ++i) {
      b[i].reserve(m);
    }
    for (int l = 1; l <= m; ++l) {
      qh = 1, qt = 0;
      for (int j = 1; j <= n; ++j) {
        if (j + l - 1 <= n) {
          ll v = s[j + l - 1] - s[j - 1];
          for (; qt >= qh && ql[qt].second <= v; --qt) {
          }
          ql[++qt] = {j, v};
        }
        for (; ql[qh].first <= j - l; ++qh) {
        }
        b[j].push_back(ql[qh].second);
      }
    }
    for (int i = 1; i <= n; ++i) {
      for (int j = 1; j <= m; ++j) {
        ll v = -1e18;
        for (int l = max(1, i - j + 1); l <= min(n - j + 1, i); ++l) {
          v = max(v, s[l + j - 1] - s[l - 1]);
        }
        // cout << i << ' ' << j << ' ' << v << ' ' << b[i][j - 1] << endl;
        // assert(v == b[i][j - 1]);
      }
    }
    for (int i = 1; i <= n; ++i) {
      rb[i].resize(__lg(m) + 1);
      rb[i][0] = b[i];
      for (int j = 0; j < __lg(m); ++j) {
        rb[i][j + 1].resize(m - (1 << j + 1) + 1);
        for (int k = 0; k + (1 << j + 1) <= m; ++k) {
          rb[i][j + 1][k] = max(rb[i][j][k], rb[i][j][k + (1 << j)]);
        }
      }
    }
    for (int i = 1; i <= q; ++i) {
      // for (int j = 1; j <= n; ++j) {
      //   ll v = -1e18;
      //   for (int l = 1; l <= j; ++l) {
      //     for (int r = j; r <= n; ++r) {
      //       if (qe[i].l <= r - l + 1 && r - l + 1 <= qe[i].r) {
      //         v = max(v, s[r] - s[l - 1]);
      //       }
      //     }
      //   }
      //   ans[i] ^= (ull)j * v;
      // }
      --qe[i].l, --qe[i].r;
      int g = __lg(qe[i].r - qe[i].l + 1);
      for (int j = 1; j <= n; ++j) {
        ull v = max(rb[j][g][qe[i].l], rb[j][g][qe[i].r - (1 << g) + 1]);
        ans[i] ^= j * v;
      }
    }
  }
}
namespace SubA {
  int qh, qt;
  pair<int, ll> ql[kN];

  bool chk() {
    for (int i = 1; i <= q; ++i) {
      if (qe[i].l != qe[i].r) {
        return 0;
      }
    }
    return 1;
  }
  void main() {
    for (int i = 1; i <= q; ++i) {
      qh = 1, qt = 0;
      for (int j = 1; j <= n; ++j) {
        if (j + qe[i].l - 1 <= n) {
          ll v = s[j + qe[i].l - 1] - s[j - 1];
          for (; qt >= qh && ql[qt].second <= v; --qt) {
          }
          ql[++qt] = {j, v};
        }
        for (; ql[qh].first <= j - qe[i].l; ++qh) {
        }
        ans[i] ^= (ull)j * ql[qh].second;
      }
    }
  }
}

int main() {
  cin.tie(0)->sync_with_stdio(0);
  cin >> n;
  for (int i = 1; i <= n; ++i) {
    cin >> a[i];
    s[i] = s[i - 1] + a[i];
  }
  cin >> q;
  for (int i = 1; i <= q; ++i) {
    cin >> qe[i].l >> qe[i].r, qe[i].i = i;
  }
  for (int i = 1; i <= q; ++i) {
    m = max(m, qe[i].r);
  }
  if (SubA::chk()) {
    SubA::main();
  } else if (m <= 32) {
    Brute::main();
  } else {
    Brute::main();
  }
  for (int i = 1; i <= q; ++i) {
    cout << ans[i] << '\n';
  }
  return 0;
}