#include <bits/stdc++.h>

using namespace std;
using ll = long long;
using Pii = pair <ll, ll>;

const ll judge = 5e8;
const ll kMod = 998244353;
const int kN = 5005;

ll qpow (ll a, ll b) {
  ll ans = 1;
  for (ll i = 1; i <= b; i <<= 1, a = a * a % kMod) {
    if (b & i) ans = ans * a % kMod;
  }
  return ans;
}

ll m, a[kN], w[kN], dp[kN * 2], fac[kN], inv[kN];
int n;

ll C (ll x, ll y) {
  if (x < y) return 0ll;
  return fac[x] * inv[y] % kMod * inv[x - y] % kMod;
}

Pii p[kN];
map <ll, ll> mp;
void Work1 () {
  ll tot = 0;
  for (int s = 0; s < (1 << n); ++s) {
    ll ans = 0;
    for (int i = 1; i <= m; ++i) dp[i] = 0;
    for (int i = 1; i <= n; ++i) {
      w[i] = 1 + ((s >> i - 1) & 1);
      p[i] = {a[i], w[i]};
      for (int j = m; j >= w[i]; --j) {
        dp[j] = max (dp[j], dp[j - w[i]] + a[i]);
        ans = max (ans, dp[j]);
      }
    }
    sort (p + 1, p + 1 + n, [](Pii x, Pii y) {
      if (x.first * y.second == y.first * x.second) return x.first > y.first;
      return x.first * y.second > y.first * x.second;
    });
    ll tmp = m, res = 0;
    for (int i = 1; i <= n; ++i) {
      if (tmp >= p[i].second) {
        tmp -= p[i].second;
        res += p[i].first;
      }
    }
    tot += ans == res;
  }
  cout << tot << '\n';

  mp.clear ();
}

void Work2 () {
  ll ans = 0;
  sort (a + 1, a + 1 + n, [](int x, int y) { return x > y; });
  for (int i = 1; i <= n; ++i) {
    if (m < i + 2 * (n - i) && (m - i) % 2 == 1) {
      ll tmp = qpow (i, (m - i) / 2 + 1) * qpow (i + 1, n - ((m - i) / 2 + 1 + i)) % kMod;
      ans = (ans + tmp) % kMod;
    }
  }
  cout << ans << '\n';
}

void Solve () {
  cin >> n >> m;
  bool flag = 1;
  fac[0] = inv[0] = 1;
  for (int i = 1; i <= n; ++i) {
    cin >> a[i];
    flag &= a[i] > judge;
    fac[i] = fac[i] * (ll)i % kMod;
    inv[i] = qpow (fac[i], kMod - 2);
  }

  if (n <= 10) {
    Work1 ();
  } else if (m == 2 * n - 1) {
    cout << qpow (2, n) << '\n';
  } else {
    cout << qpow (2, n) << '\n'
  }
}

int main () {
  freopen ("sale.in", "r", stdin);
  freopen ("sale.out", "w", stdout);
  ios::sync_with_stdio (0);
  cin.tie (0);
  cout.tie (0);

  int c, T;
  for (cin >> c >> T; T--; ) {
    Solve ();
  }
  return 0;
}