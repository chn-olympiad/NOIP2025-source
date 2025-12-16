#include <bits/stdc++.h>

using namespace std;
using ii = __int128;

const int kMaxN = 1e5 + 11;

int n, m, a[kMaxN];
ii s[kMaxN], p[kMaxN];

int main() {
  cin.tie(0)->sync_with_stdio(false);
  freopen("query.in", "r", stdin);
  freopen("query.out", "w", stdout);
  cin >> n;
  for (int i = 1; i <= n; i++) {
    cin >> a[i], s[i] = s[i - 1] + a[i];
  }
  cin >> m;
  for (int lt, rt; m--;) {
    cin >> lt >> rt;
    if (lt == rt) {
      int len = lt;

      continue;
    }
    ii ans = 0;
    fill(p + 1, p + 1 + n, -1e20);
    for (int len = lt; len <= rt; len++) {
      for (int l = 1; l + len - 1 <= n; l++) {
        int r = l + len - 1;
        for (int i = l; i <= r; i++) {
          p[i] = max(p[i], s[r] - s[l - 1]);
        }
      }
    }
    for (int i = 1; i <= n; i++) {
      ans ^= (p[i] * i);
    }
    unsigned long long aa = ans;
    cout << aa << '\n';
  }
  return 0;
}