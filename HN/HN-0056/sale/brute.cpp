#include <algorithm>
#include <cassert>
#include <iostream>
#include <vector>

using namespace std;
using LL = long long;
using PII = pair<int, int>;
constexpr int kN = 5e3 + 1, kP = 998244353;

int Case, T, n, m, a[kN];
int w[kN], id[kN], typ[kN];
int f[kN];
int main() {
  freopen("sale.in", "r", stdin);
  freopen("sale.out", "w", stdout);
  cin.tie(0)->sync_with_stdio(0);
  for (cin >> Case >> T; T--;) {
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
      cin >> a[i];
    sort(a + 1, a + n + 1);
    int ans = 32;
    for (int s = 0; s < 1 << n; s++) {
      fill_n(f, m + 1, 0);
      for (int i = 1; i <= n; i++) {
        typ[i] = (s >> i - 1 & 1) + 1;
        w[i] = (s >> i - 1 & 1) ? a[i] : 2 * a[i], id[i] = i;
        for (int j = m; j >= typ[i]; j--)
          f[j] = max(f[j], f[j - typ[i]] + a[i]);
      }

      sort(id + 1, id + n + 1, [&](int i, int j) { 
        return make_pair(PII(w[i], a[i]), -i) > make_pair(PII(w[j], a[j]), -j); });
      
      int cur = m, p = n, ed = 0, sum = 0;
      cout << s << ": ";
      for (int i = 1; i <= n; i++) {
        if (cur >= typ[id[i]]) {
          cur -= typ[id[i]], sum += a[id[i]];
          cout << id[i] << ' ';
          if (cur == 1)
            p = i;
          if (cur == 0)
            ed = i;
        }
      }
      cout << '\n';
      if (sum != f[n])
        cout << "Bad\n";
      cout << id[p] << ' ' << id[ed] << '\n';
      if (s >> id[p] - 1 & 1)
        continue;
      int mx = 0, rec = a[id[p]] + a[id[ed]];
      // cerr << p << ' ';
      for (p++; p <= n; p++)
        (s >> id[p] - 1 & 1) ? mx = max(mx, a[id[p]]) : 0;
        // mx = max(mx, a[id[p]]);
      // cout << mx << ' ' << rec << '\n';
      ans -= mx > rec;
      if (mx > rec)
        cout << "calc\n";
    }
    cout << ans << '\n';
  }
  return 0;
}