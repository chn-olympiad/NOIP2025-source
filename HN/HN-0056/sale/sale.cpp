#include <algorithm>
#include <cassert>
#include <iostream>
#include <vector>

using namespace std;
using LL = long long;
using PII = pair<int, int>;
constexpr int kN = 5e3 + 1, kP = 998244353;

int Case, T, n, m, a[kN];
int fac[kN], inv[kN], ifc[kN], pw[kN];
int Comb(int n, int x) {
  if (x < 0 || n < x)
    return 0;
  return 1ll * fac[n] * ifc[x] % kP * ifc[n - x] % kP;
}

int main() {
  freopen("sale.in", "r", stdin);
  freopen("sale.out", "w", stdout);
  cin.tie(0)->sync_with_stdio(0);
  fac[0] = fac[1] = inv[1] = ifc[0] = ifc[1] = 1;
  for (int i = 2; i < kN; i++) {
    fac[i] = 1ll * fac[i - 1] * i % kP;
    inv[i] = 1ll * (kP - kP / i) * inv[kP % i] % kP;
    ifc[i] = 1ll * ifc[i - 1] * inv[i] % kP;
    assert(1ll * fac[i] * ifc[i] % kP == 1);
  }
  pw[0] = 1;
  for (int i = 1; i < kN; i++)
    pw[i] = 2 * pw[i - 1] % kP;
  // cerr << pw[50] << '\n';
  for (cin >> Case >> T; T--;) {
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
      cin >> a[i];
    sort(a + 1, a + n + 1);
    int ans = 0;
    for (int i = 1; i < n; i++) {
      int A = a[i];
      int x = n - (lower_bound(a + 1, a + n + 1, 2 * A) - a - 1);
      for (int j = i + 1, cur = 0; j <= n && a[j] < 2 * A; j++) {
        if (a[j] == a[i])
          continue;
        int B = a[j], val = m - (n - j) - 2;
        for (; a[cur + 1] < B - A; cur++);
        // int cnt = 1ll * Comb(n - i - 1, val) * pw[cur] % kP;
        // ans = (ans + cnt) % kP;
        assert(cur >= 0 && cur < i);
        // cerr << Comb(n - i - 1, val) << ' ';
        ans = (ans + 1ll * Comb(n - i - 1, val) * pw[cur]) % kP;
      }
    }
    // cout << ans << ' ' << pw[n] << ' ';
    cout << (pw[n] - ans + kP) % kP << '\n';
  }
  return 0;
}