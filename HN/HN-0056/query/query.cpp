#include <algorithm>
#include <cassert>
#include <iostream>
#include <vector>

using namespace std;
using LL = unsigned long long;
using PII = pair<int, int>;
constexpr int kN = 5e4 + 1;

int n, q;
long long a[kN], sum[kN];
long long st[20][kN];
LL Max(int l, int r) {
  int k = r - l + 1;
  return max(st[k][l], st[k][r - (1 << k) + 1]);
}
int main() {
  freopen("query.in", "r", stdin);
  freopen("query.out", "w", stdout);
  cin.tie(0)->sync_with_stdio(0);
  cin >> n;
  for (int i = 1; i <= n; i++)
    cin >> a[i], sum[i] = sum[i - 1] + a[i];
  cin >> q;
  for (int l, r; q--;) {
    cin >> l >> r;
    for (int i = 1; i <= n - l + 1; i++)
      st[0][i] = sum[i + l - 1] - sum[i - 1];
    for (int d = 1; d <= __lg(n); d++) {
      for (int i = 1; i + (1 << d) - 1 <= n - l + 1; i++)
        st[d][i] = max(st[d - 1][i], st[d - 1][i + (1 << d - 1)]);
    }
    LL ans = 0;
    for (int i = 1; i <= n; i++) {
      ans ^= i * Max(max(i - l + 1, 1), min(i, n - l + 1));
    }
    cout << ans << '\n';
  }
  return 0;
}