#include <algorithm>
#include <vector>

using namespace std;
using ll = long long;
using pii = pair<int, int>;

#ifdef PHAR_LOCAL_IO
#include <iostream>
#else
#include <fstream>

const string kFile = "tree";

ifstream cin(kFile + ".in");
ofstream cout(kFile + ".out");
#endif

const int kN = 8001;

int tt, n, m, fa[kN];
vector<int> e[kN];

namespace Brute {
  int s[kN], f[kN][kN], h[kN], _f[kN][2], _g[kN][2];

  void D(int x) {
    s[x] = 1;
    for (int i : e[x]) {
      D(i);
      s[x] += s[i];
    }
    fill(_f[0], _f[s[x] + 1], -1e9);
    _f[0][0] = 0;
    s[x] = 0;
    for (int i : e[x]) {
      for (int j = 0; j <= s[x]; ++j) {
        _g[j][0] = max(_g[j][0], _f[j][0] + h[i]), _g[j][1] = max(_g[j][1], _f[j][1] + h[i]);
        for (int k = 1; k <= s[i]; ++k) {
          _g[j + k][0] = max(_g[j + k][0], _f[j][0]);
          _g[j + k][1] = max({_g[j + k][1], _f[j][1], _f[j][0] + f[i][k]});
        }
      }
      s[x] += s[i];
      copy(_g[0], _g[s[x] + 1], _f[0]);
      fill(_g[0], _g[s[x] + 1], -1e9);
    }
    f[x][1] = 1;
    for (int i = 1; i <= s[x]; ++i) {
      f[x][i + 1] = _f[i][1] + i + 1;
    }
    // fill_n(f[x] + 1, s[x], 0);
    // f[x][1] = 1;
    // s[x] = 0;
    // for (int i : e[x]) {
    //   copy_n(f[i] + 1, n, _f + 1);
    //   s[x] = s[i];
    //   for (int j : e[x]) {
    //     if (j != i) {
    //       for (int k = 1; k <= s[x]; ++k) {
    //         g[k] = max(g[k], _f[k] + h[j]);
    //         for (int u = 1; u <= s[j]; ++u) {
    //           g[k + u] = max(g[k + u], _f[k]);
    //         }
    //       }
    //       s[x] += s[j];
    //       copy_n(g + 1, s[x], _f + 1);
    //       fill_n(g + 1, s[x], 0);
    //     }
    //   }
    //   for (int j = 1; j <= s[x]; ++j) {
    //     f[x][j + 1] = max(f[x][j + 1], _f[j] + j + 1);
    //   }
    // }
    ++s[x];
    h[x] = 0;
    // cout << x << ": ";
    for (int i = 1; i <= s[x]; ++i) {
      h[x] = max(h[x], f[x][i]);
      // cout << f[x][i] << ' ';
    }
    // cout << '\n';
  }
  int main() {
    D(1);
    return h[1];
  }
}
namespace H2 {
  int main() {
    int ans = 0;
    int w = 0;
    for (int i : e[1]) {
      if (e[i].empty()) {
        ++ans;
      } else {
        w = max(w, (int)e[i].size());
        ans += e[i].size() + 2;
      }
    }
    ans += w + 2;
    return ans;
  }
}

int main() {
  cin.tie(0)->sync_with_stdio(0);
  for (cin >> tt; tt--; ) {
    cin >> n >> m;
    for (int i = 1; i <= n; ++i) {
      e[i].clear();
    }
    for (int i = 2; i <= n; ++i) {
      cin >> fa[i];
      e[fa[i]].push_back(i);
    }
    if (m <= 2) {
      cout << H2::main() << '\n';
      continue;
    }
    cout << Brute::main() << '\n';
  }
  return 0;
}