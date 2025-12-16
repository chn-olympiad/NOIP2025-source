#include<bits/stdc++.h>
#define LJY main
#define within :
#define For(i, j, k) for(int i = (j); i <= (k); i++)
#define ForDown(i, j, k) for(int i = (j); i >= (k); i--)
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const int N = 50005; const ll inf = 1e18;
ll read() {
  ll x = 0, f = 1; char ch = getchar();
  while(ch < '0' || ch > '9') {if(ch == '-') f = -1; ch = getchar();}
  while(ch >= '0' && ch <= '9') x = x * 10 + ch - '0', ch = getchar();
  return x * f;
}
int n, a[N], q; ll s[N], res[N], Mx[18][N], Mn[18][N];
ll qmax(int l, int r) {
  l = max(l, 0), r = min(r, n); if(l > r) return -inf; int len = __lg(r - l + 1);
  return max(Mx[len][l], Mx[len][r - (1 << len) + 1]);
}
ll qmin(int l, int r) {
  l = max(l, 0), r = min(r, n); if(l > r) return inf; int len = __lg(r - l + 1);
  return min(Mn[len][l], Mn[len][r - (1 << len) + 1]);
}
ll tmp[18][N];
void solve(int L, int R, int p, ll *res) {
  if(L > R) return;
  for(int i = p; i <= n; i += p) {
    ll Mx = -inf;
    For(l, i + p - R + 1, i) Mx = max(Mx, qmax(max(i + p, l + L - 1), l + R - 1) - s[l - 1]);
    For(l, i + 1, min(n, i + p)) res[l] = max(res[l], Mx);
    Mx = -inf; For(l, i - p + 1, i) Mx = max(Mx, qmax(l + L - 1, l + R - 1) - s[l - 1]), res[l] = max(res[l], Mx);
    Mx = -inf; ForDown(r, min(i + p, n), i + 1) Mx = max(Mx, s[r] - qmin(r - R, r - L)), res[r] = max(res[r], Mx);
  }
}
signed LJY() {
  freopen("query.in", "r", stdin); freopen("query.out", "w", stdout);
  n = read(); For(i, 1, n) a[i] = read(), s[i] = s[i - 1] + a[i]; q = read();
  For(i, 1, n) Mx[0][i] = Mn[0][i] = s[i];
  For(i, 1, __lg(n + 1)) For(j, 0, n - (1 << i) + 1)
    Mx[i][j] = max(Mx[i - 1][j], Mx[i - 1][j + (1 << i - 1)]),
    Mn[i][j] = min(Mn[i - 1][j], Mn[i - 1][j + (1 << i - 1)]);
  memset(tmp, -0x3f, sizeof(tmp));
  for(int p = (n + 1) / 2, q = n, cnt = 0; p; q = p - 1, p = (p + 1) / 2, cnt++)
    {solve(p, q, p, tmp[cnt]); if(p == 1) break;}
  while(q--) {
    int L = read(), R = read(); memset(res, -0x3f, sizeof(res));
    int cL = 18, cR = 0;
    for(int p = (n + 1) / 2, q = n, cnt = 0; p; q = p - 1, p = (p + 1) / 2, cnt++) {
      if(L <= p && q <= R) {For(i, 1, n) res[i] = max(res[i], tmp[cnt][i]);}
      else solve(max(L, p), min(R, q), p, res);
      if(p == 1) break;}
    ull ans = 0; For(i, 1, n) ans ^= (ull)res[i] * i; printf("%llu\n", ans);
  }
}