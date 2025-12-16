 #include <bits/stdc++.h>
#define int long long
const int MAX = 0x3f3f3f3f3f3f3f3f, MIN = 0xc0c0c0c0c0c0c0c0;
const int N = 8000;
int n, a[N], q, sum[N];


signed main() {
  freopen("query.in", "r", stdin);
  freopen("query.out", "w", stdout);
  std::ios::sync_with_stdio(false); std::cin.tie(0);
  std::cin >> n;
  for (int i = 1; i <= n; i++) {
    std::cin >> a[i];
  }
  for (int i = 1; i <= n; i++) {
    sum[i] = sum[i-1] + a[i];
  }
  std::cin >> q;
  while (q--) {
    int L, R;
    std::cin >> L >> R;
    unsigned long long ans = 0;
    for (int i = 1; i <= n; i++) {
      int res = MIN;
      for (int l = std::max(1ll, i - R + 1); l <= i; l++) {
        for (int r = std::max(i, l + L - 1); r <= std::min(n, l + R - 1); r++) {
          res = std::max(res, sum[r] - sum[l - 1]);
        }
      }
      ans ^= (i * res);
    }
    std::cout << ans << '\n';
  }
  return 0;
}

