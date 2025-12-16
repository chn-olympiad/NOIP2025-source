#include <bits/stdc++.h>

using namespace std;
using ull = unsigned long long;

const int kMaxN = 5e4 + 50;
const ull kMod = (1ull << 64);

ull n, q, a[kMaxN], s[kMaxN], ans, mx;

int main() {
  freopen("query.in", "r", stdin);
  freopen("query.out", "w", stdout);
  ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
  cin >> n;
  for (int i = 1; i <= n; ++ i) {
    cin >> a[i];
    s[i] = s[i - 1] + a[i];
  }
  cin >> q;
  for (int l, r; q; -- q) {
    cin >> l >> r;
    for (int i = 1; i <= n; ++ i) {
      mx = 0;
      for (int len = l; len <= r; ++ len) {
        for (int j = max(1, i - len + 1), k = j + len; j <= i && k <= n; ++ j, ++ k) {
          mx = max(mx, s[k] - s[j - 1]);
        }
      }
      ans = (ans ^ (((ull)i * mx) % kMod));
    }
    cout << (ull)ans << '\n';
  }
  return 0;
}
