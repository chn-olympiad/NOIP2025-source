#include <bits/stdc++.h>
#define ll long long
#define rep(i, a, b) for (int i = (a); i <= (b); i++)
#define U(i, a, b) for (int i = (a); i < (b); i++)
#define drep(i, a, b) for (int i = (a); i >= (b); i--)
#define ld lower_bound
#define ud upper_bound
#define mp make_pair
#define pb push_back
#define eb emplace_back
#define pii pair<ll, ll>
#define vi vector<ll>
#define fv inline void
#define fn inline static
#define fi first
#define se second
using i32 = ll; using i64 = ll; using i128 = __int128;
using u32 = unsigned int; using u64 = unsigned ll;
using namespace std;
const i32 N = 4e3 + 5, mod = 998244353;
fn i32 qkpow(i32 a, i32 b) {
  i32 ans = 1;
  for (; b; b >>= 1) {
    if (b & 1) ans = ans * a % mod;
    a = a * a % mod;
  }
  return ans;
}
i32 fac[N], ifac[N], pw[N], ipw[N], g[N][N];
fv init(i32 n) {
  fac[0] = pw[0] = 1;
  rep (i, 1, n) fac[i] = fac[i - 1] * i % mod, pw[i] = pw[i - 1] * 2 % mod;
  ifac[n] = qkpow(fac[n], mod - 2), ipw[n] = qkpow(pw[n], mod - 2);
  drep (i, n - 1, 0) ifac[i] = ifac[i + 1] * (i + 1) % mod, ipw[i] = ipw[i + 1] * 2 % mod;
}
i32 CA, T, n, m, a[N], b[N], c[N];
pii A[N];
fn i32 C(i32 n, i32 m) {
  return fac[n] * ifac[m] % mod * ifac[n - m] % mod;
}
fn i32 f(i32 a, i32 b) { //a * (1 / 2) = b
  if (b < a || b > a * 2) return 0;
  return C(a, b - a);
}
fn i32 qry(i32 l, i32 r) {
  i32 cnt = 0;
  rep (i, 1, n) cnt += (a[i] >= l && a[i] <= r);
  return cnt;
}
fv inc(i32 &x, i32 y) {
  x = (x + y >= mod ? x + y - mod : x + y);
}
fv dec(i32 &x, i32 y) {
  x = (x - y < 0 ? x - y + mod : x - y);
}
fn i32 val(i32 x) {
  return b[x];
}
fn getsum(i32 L, i32 R) {
  i32 res = pw[n - L + 1] - 1;
  return (res < 0 ? res + mod : res);
}
fv sol() {
  i32 ans = 0, mx = 0;
  cin >> n >> m;
  rep (i, 1, n) cin >> a[i], b[i] = a[i], A[i] = {a[i], i};
  sort(A + 1, A + n + 1, greater <pii>());
  rep (i, 1, n) a[i] = n - i + 1, b[i] = A[i].fi;
  rep (s2, 0, n) {
    rep (s3, 0, m * 2 + 10) {
      g[s2][s3] = 0;
      rep (k, 0, s2) inc(g[s2][s3], C(s2, k) * f(s3, m - k - 2) % mod);
    }
  }
  U (x, 1, n) {
    U (y, 1, x) {
      if (val(y) >= val(x) * 2) continue;
      i32 L = x + 1, R = n, zmax = n + 1;
      while (L <= R) {
        i32 mid = (L + R) >> 1;
        if (val(y) > val(x) + val(mid)) zmax = mid, R = mid - 1;
        else L = mid + 1;
      }
//      cerr << x << " " << y << " " << zmax << "\n";
      if (zmax == n + 1) continue;
      assert(val(y) > val(x) + val(zmax));
//      cerr << zmax << " to " << n << " " << getsum(zmax, n) << "\n";
//        cerr << x << " " << y << " " << z << " :\n";
      i32 s2 = a[y] - a[x] - 1;
      i32 s3 = n - a[y];
//        cerr << s1 << " " << s2 << " " << s3 << "\n";
      i32 sum = 0;
      inc(ans, g[s2][s3] * getsum(zmax, n) % mod);
//        cerr << pw[s1] * sum << "\n";
      
    }
  }
//  cout << "Part 2\n";
  rep (x, 1, n) {
    U (y, 1, x) {
      if (val(y) >= val(x) * 2 || b[x] == b[y]) continue;
//      cerr << x << " " << y  << " :\n";
      i32 s2 = a[y] - a[x] - 1;
      i32 s3 = n - a[y];
//      cerr << s2 << " " << s3 << "\n";
      i32 sum = 0;
      inc(ans, g[s2][s3]);
//      cerr << sum << "\n";
    }
  }
  
  i32 ans1 = pw[n] - ans;
  cout << (ans1 % mod + mod) % mod << "\n";
}
int main() {
  #ifndef LOCAL
  freopen("sale.in", "r", stdin);
  freopen("sale.out", "w", stdout);
  #else
  freopen(".//down//sale//sale3.in", "r", stdin);
  freopen(".//down//sale//sale3.out", "w", stdout);
  #endif
  init(N - 1);
  i32 T = 1; cin >> CA >> T;
  while (T--) sol();
}
