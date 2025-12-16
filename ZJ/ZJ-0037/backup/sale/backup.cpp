#include <bits/stdc++.h>

using namespace std;

using ll = long long;
using pii = pair<int, int>;
using pll = pair<ll, ll>;

#define il inline
#define fi first
#define se second
#define mkp make_pair
#define eb emplace_back
#define ssz(x) ((signed)((x).size()))
#define beg2ed(x) x.begin(), x.end()
#define For(i, j, k) for (int i = (j); i <= (k); i++)
#define ForDown(i, j, k) for (int i = (j); i >= (k); i--)

template <typename T> il void cmin(T &x, const T &y) { x = min(x, y); }
template <typename T> il void cmax(T &x, const T &y) { x = max(x, y); }

namespace {
constexpr int mod = 998244353;
int tid, T, n, m, a[5005];
ll fac[5005], ifac[5005], pw2[5005];
ll qpow(ll x, unsigned long long y, ll mod) {
  ll Ans = 1;
  x %= mod;
  while (y) {
    if (y & 1)
      (Ans *= x) %= mod;
    (x *= x) %= mod, y >>= 1;
  }
  return Ans;
}
ll C(int x, int y) {
  if (x < 0 || y < 0 || x < y)
    return 0;
  return fac[x] * ifac[y] % mod * ifac[x - y] % mod;
}
void Main() {
  freopen("sale.in", "r", stdin);
  freopen("sale.out", "w", stdout);
  cin.tie(0)->sync_with_stdio(0);
  cin >> tid >> T;
  fac[0] = 1;
  For(i, 1, 5000) fac[i] = fac[i - 1] * i % mod;
  ifac[5000] = qpow(fac[5000], mod - 2, mod);
  ForDown(i, 5000, 1) ifac[i - 1] = ifac[i] * i % mod;
  pw2[0] = 1;
  For(i, 1, 5000) pw2[i] = pw2[i - 1] * 2 % mod;
  while (T--) {
    cin >> n >> m;
    For(i, 1, n) cin >> a[i];
    sort(a + 1, a + 1 + n, greater<>());
    ll Ans = 0;
    For(i, 1, n) {
      int k = n + 1;
      For(j, i + 1, n) {
        if (a[j] * 2 <= a[i])
          break;
        if (a[j] == a[i])
          continue;
        while (a[k - 1] + a[j] < a[i])
          k--;
        // cerr << i << ' ' << j << ' ' << k << '\n';
        (Ans += C(j - 2, m - 1 - i) * pw2[n - k + 1]) %= mod;
        // For(o, 0, i - 1) {
        //   int s = (i - 1) + o;
        //   if (s >= m - 1)
        //     break;
        //   // cerr << i << ' ' << j << ' ' << k << ' ' << o << ' ' << C(i - 1, o) * C(j - i - 1, m - 1 - s - 1) % mod * pw2[n - k + 1] << '\n';
        //   (Ans += C(i - 1, o) * C(j - i - 1, m - 1 - s - 1) % mod * pw2[n - k + 1]) %= mod;
        // }
      }
    }
    cout << (pw2[n] + mod - Ans) % mod << '\n';
  }
}
}

int main() { return Main(), 0; }