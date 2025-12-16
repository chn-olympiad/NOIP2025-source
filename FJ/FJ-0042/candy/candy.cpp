#include <bits/stdc++.h>
#define eb emplace_back
#define sz(x) int((x).size())
#define all(x) (x).begin(), (x).end()

using LL = long long;
using namespace std;

const int N = 1e5 + 10;

namespace FloatingMoon {
  int a[N], b[N];
  void main() {
    int n;
    LL m;
    cin >> n >> m;
    int c = 2e9, p = 0;
    for (int i = 1; i <= n; i++) {
      cin >> a[i] >> b[i];
      if (a[i] + b[i] <= c) {
        c = a[i] + b[i];
        p = i;
      }
    }
    sort(a + 1, a + n + 1);
    LL ans = 0;
    for (int i = 0; i <= n; i++) {
      m -= a[i];
      if (m >= 0) {
        ans = max(ans, 2LL * (m / c) + i);
      }
    }
    cout << ans << '\n';
  }
}

int main() {
  freopen("candy.in", "r", stdin);
  freopen("candy.out", "w", stdout);
  cin.tie(0)->sync_with_stdio(0);
  FloatingMoon::main();
  return 0;
}