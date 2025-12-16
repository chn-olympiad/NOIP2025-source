// BLuemoon_
#include <bits/stdc++.h>

using namespace std;
using LL = long long;
using uLL = unsigned long long;

const int kMaxN = 5e4 + 5;

LL n, a[kMaxN], q, L, R, s[kMaxN];
uLL ans;

int main() {
  ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
  freopen("query.in", "r", stdin), freopen("query.out", "w", stdout);
  cin >> n;
  for (int i = 1; i <= n; i++) {
    cin >> a[i], s[i] = s[i - 1] + a[i];
  }
  for (cin >> q; q; q--, ans = 0) {
    cin >> L >> R;
    for (int p = 1; p <= n; p++) {
      LL mx = -2e18;
      for (int len = L; len <= R; len++) {
        for (int i = max(p - len + 1, 1), j = i + len - 1; j <= n && i <= p; i++, j++) {
          mx = max(mx, s[j] - s[i - 1]);
        }
      }
      uLL r = mx * p;
      ans ^= r;
    }
    cout << ans << '\n';
  }
  return 0;
}
/*
g++ query.cpp -O2 -std=c++14 -static -o query && ./query
*/