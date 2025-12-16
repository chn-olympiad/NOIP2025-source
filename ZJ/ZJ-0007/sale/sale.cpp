#include<bits/stdc++.h>
#define LJY main
#define within :
#define For(i, j, k) for(int i = (j); i <= (k); i++)
#define ForDown(i, j, k) for(int i = (j); i >= (k); i--)
using namespace std;
typedef long long ll;
const int N = 5005, mod = 998244353;
ll qpow(ll a, int k) {ll s = 1; while(k) {if(k & 1) s = s * a % mod; a = a * a % mod; k >>= 1;} return s;}
ll read() {
  ll x = 0, f = 1; char ch = getchar();
  while(ch < '0' || ch > '9') {if(ch == '-') f = -1; ch = getchar();}
  while(ch >= '0' && ch <= '9') x = x * 10 + ch - '0', ch = getchar();
  return x * f;
}
int n, m, a[N], pos1[N], pos2[N], b[N]; array<ll, 3> ord[N << 1];
ll C[N][N], res1[N], pw[N], fac[N], ifac[N];
ll add(ll a, ll b) {a += b - mod; return a + ((a >> 31) & mod);}
ll binom(int n, int m) {return fac[n] * ifac[m] % mod * ifac[n - m] % mod;}
void ljy() {
  n = read(); m = read();
  For(i, 1, n) a[i] = read(), ord[i] = {a[i], 1, i}, ord[i + n] = {a[i], 2, i};
  sort(ord + 1, ord + 1 + n * 2, [&](auto a, auto b) { return a[0] * b[1] != b[0] * a[1] ? a[0] * b[1] > b[0] * a[1] : (a[0] != b[0] ? a[0] > b[0] : a[2] < b[2]);});
  int cnt = 0; For(i, 1, n * 2) if(ord[i][1] == 1) pos1[ord[i][2]] = ++cnt, b[cnt] = a[ord[i][2]]; else pos2[ord[i][2]] = cnt;
  ll ans = 0; b[n + 1] = 0;
  For(i, 1, n) {
    int c1 = pos1[i], c2 = pos2[i];
    For(j, 1, c2) res1[j] = 0;
    if(m + 2 - 2 * c1 <= 0) For(j, 2 * c1 - m - 1, c1 - 1) res1[j] = binom(j - 1, m + 1 - 2 * c1 + j);
    if(m - 1 - c1 >= 0) For(j, max(c1 + 1, m + 1 - c1), c2) res1[j] = binom(j - 2, m - 1 - c1);
    for(int j = 1, k = n + 1; j <= c2; j++) if(j != c1) {
      while(k > c2 && b[k] + b[j] < a[i]) k--;
      if(k <= n) ans = (ans + res1[j] * pw[n - k]) % mod;
    }
  } printf("%lld\n", (pw[n] + mod - ans) % mod);
}
signed LJY() {
  freopen("sale.in", "r", stdin); freopen("sale.out", "w", stdout);
  fac[0] = 1; For(i, 1, N - 1) fac[i] = fac[i - 1] * i % mod; ifac[N - 1] = qpow(fac[N - 1], mod - 2);
  ForDown(i, N - 1, 1) ifac[i - 1] = ifac[i] * i % mod;
  pw[0] = 1; For(i, 1, N - 1) pw[i] = pw[i - 1] * 2 % mod;
  read(); int T = read(); while(T--) ljy();
}