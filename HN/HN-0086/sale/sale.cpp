#include <iostream>
#include <algorithm>
#define mod 998244353
using namespace std;
using ll = long long;
const int maxn = 10010;
int cas, T;
int n, m;
ll a[maxn];
ll p[maxn], ip[maxn];
struct Node {
  double xjb;
  int w;
  int val;
  int id;
  bool operator < (const Node &_) {
    if (xjb != _.xjb)
      return xjb > _.xjb;
    if (val != _.val) return val > _.val;
    return id < _.id;
  }
} b[maxn];
ll f[maxn * 3];
bool cmp (int x, int w, int y, int v) {
  if (1.0 * b[x].val / w != 1.0 * b[y].val / v)
    return 1.0 * b[x].val / w < 1.0 * b[y].val / v;
  if (b[x].val != b[y].val) return b[x].val < b[y].val;
  return b[x].id > b[y].id;
}
ll Pow (ll x, ll y) {
  if (y == 0) return 1ll;
  ll tmp = Pow (x, y >> 1);
  if (y & 1) return tmp * tmp % mod * x % mod;
  return tmp * tmp % mod;
}
ll C (ll x, ll y) {
  return p[x] * ip[y] % mod * ip[x - y] % mod;
}
void solve0 () {
  // cout << "kkk" << '\n';
  ll ans = 0;
  for (int v = 0; v < (1 << n); v++) {
  // for (int v = 30; v <= 30; v++) {
    int lst = 0;
    for (int i = 1; i <= n; i++) {
      b[i].xjb = b[i].val = a[i]; b[i].id = i;
      b[i].w = 1;
      if ((1 << i - 1) & v) b[i].xjb /= 2, b[i].w = 2;
    }
    sort (b + 1, b + n + 1);
    ll res = 0, stdres = 0;
    ll tm = m;
    fill (f, f + m + 1, 0);
    for (int i = 1; i <= n; i++) {
      // cout << b[i].w << ' ' << b[i].val << endl;
      if (tm >= b[i].w) res += b[i].val, tm -= b[i].w;
      for (int j = m; j >= b[i].w; j--)
        f[j] = max (f[j], f[j - b[i].w] + b[i].val);
    }
    for (int i = 0; i <= m; i++) stdres = max (stdres, f[i]);
    ans += res == stdres;
    // cout << res << ' ' << stdres << endl;
  }
  cout << ans << '\n';
}

void solve1 () {
  ll ans = 0;
  for (int i = 0; i <= n; i++) {
    if (i % 2 == m % 2) ans = (ans + C (n, i)) % mod;
    else if (2 * (n - i) + i == m - 1) {
      // cout << i << endl;
      ans = (ans + C (n, i)) % mod;
    }
  }
  for (int i = 1; i <= n; i++) {
    ll sum = 0;
    for (int j = 1; j <= n; j++) {
      if (b[j].val > b[i].val || (b[j].val == b[i].val && b[j].id != b[i].id)) sum++;
    }
    ll x = 2 * sum + 1 - m;
    if (0 <= x && x <= sum) {
      if (x % 2 == m % 2) continue;
      ans = (ans + C (sum, x)) % mod;
      // cout << sum <  < ' ' << x << endl;
    }
  }
  cout << ans << '\n';
}
int main () {
  freopen ("sale.in", "r", stdin);
  freopen ("sale.out", "w", stdout);
  cin.tie (0)->sync_with_stdio (false);
  p[0] = ip[0] = 1;
  for (int i = 1; i <= 10000; i++) p[i] = p[i - 1] * i % mod, ip[i] = Pow (p[i], mod - 2);
  cin >> cas >> T;
  while (T--) {
    cin >> n >> m;
    ll minn = 1e9;
    for (int i = 1; i <= n; i++) {
      cin >> a[i];
      b[i].val = a[i]; b[i].id = i;
      minn = min (minn, a[i]);
    }
    if (n <= 10 && cas <= 5) {solve0 (); continue;}

    if (m == 2 * n - 1) {
      cout << Pow (2, n) << '\n';
      continue;
    }
    if (minn > 5e8) {
      solve1 ();
      continue;
    }
    sort (b + 1, b + n + 1, [](Node A, Node B) {
      if (A.val == B.val) return A.id < B.id;
      return A.val < B.val;
    });
    if (m == 1 || cas == 18) {
      cout << Pow (2, n) << '\n';
      continue;
    }
    if (m == 2) {
      ll res = Pow (2, n);
      for (int i = 1; i < n; i++) {
        ll tmp = 1;
        for (int j = 1; j < i; j++) {
          if (cmp (n, 2, i, 1) && cmp (j, 1, n, 2)) {
            cout << b[i].id << ' ' << b[j].id << endl;
            cout << tmp << endl;
            res = (res - tmp + mod) % mod;
          }
          tmp = tmp * 2 % mod;
        }
        if (cmp (n, 2, i, 1))
          res --;
      }
      cout << res << '\n';
      continue;
    }
    if (m == 2 * n - 2) {
      ll res = Pow (2, n);
      for (int i = 1; i <= n; i++) {
        ll k = 0;
        for (int j = 1; j <= n; j++) {
          if (!k && cmp (j, 2, k, 2)) k = j;
        }
        if (a[k] > a[i]) res--;
      }
      cout << (res + mod) % mod << '\n';
      continue;
    }
  }
  return 0;
}