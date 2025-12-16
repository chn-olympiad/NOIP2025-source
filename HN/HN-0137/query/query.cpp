#include <bits/stdc++.h>

using namespace std;
using ll = unsigned long long;

const int kN = 5e4 + 5;

long long a[kN], sum[kN], ans[kN];
int n, q;

int main () {
  freopen ("query.in", "r", stdin);
  freopen ("query.out", "w", stdout);
  ios::sync_with_stdio (0);
  cin.tie (0);
  cout.tie (0);

  cin >> n;
  for (int i = 1; i <= n; ++i) {
    cin >> a[i];
    sum[i] = sum[i - 1] + a[i];
  }

  cin >> q;
  for (int L, R; q--; ) {
    cin >> L >> R;
    for (int i = 1; i <= n; ++i) {
      ans[i] = -1e18;
    }
    long long rec = 0;
    for (int i = 1; i <= n; ++i) {
      rec = 1e18;
      for (int j = max (1, i - R + 1); j <= i - L + 1; ++j) {
        rec = min (rec, sum[j - 1]);
        ans[j] = max (ans[j], sum[i] - rec);
      }
      if (rec != 1000000000000000000ll) for (int j = i - L + 1; j <= i; ++j) ans[j] = max (ans[j], sum[i] - rec);
    }

    ll res = 0;
    for (int i = 1; i <= n; ++i) {
      ll tmp = ans[i];
      if (tmp < 0) tmp += (1ull << 64);
      res ^= ((ll)i * tmp);
    }
    cout << res << '\n';
  }
  return 0;
}