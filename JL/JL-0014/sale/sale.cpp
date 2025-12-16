#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
// #define int LL
inline int lowbit(int x) { return x & -x; }
const int maxn = 22;
LL dp[maxn][maxn << 1];
int n, m, a[maxn], b[maxn]; 
inline LL calc1(int st) {
  for(int i = 1; i <= n; ++ i) b[i] = i;
  sort(b + 1, b + 1 + n, [st](const int x, const int y) {
    int wx = 1 + (st >> (x - 1) & 1);
    int wy = 1 + (st >> (y - 1) & 1);
    if(a[x] * wy != a[y] * wx) return (LL)a[x] * wy > (LL)a[y] * wx;
    else if(a[x] != a[y]) return a[x] > a[y];
    else return x < y;
  });
  int t = m; LL r = 0; 
  for(int i = 1; i <= n; ++ i) {
    int w = (st >> (b[i] - 1) & 1) + 1; 
    if(t >= w) r += a[b[i]], t -= w;
  }
  return r;
}
inline LL cmx(LL& x, LL y) {
  if(y > x) x = y; return x; 
}
inline LL calc2(int st) {
  for(int i = 0; i < n; ++ i) {
    for(int j = 0; j <= m; ++ j) {
      int w = (st >> i & 1) + 1; 
      if(j >= w) cmx(dp[i + 1][j - w], dp[i][j] + a[i + 1]); 
      cmx(dp[i + 1][j], dp[i][j]);  
    }
  }
  return *max_element(dp[n], dp[n] + m + 1); 
}
inline void solve() {
  int ans = 0; 
  cin >> n >> m;
  for(int i = 1; i <= n; ++ i) cin >> a[i];
  for(int i = 0; i < (1 << n); ++ i) {
    memset(dp, 0, sizeof dp);
    LL v1 = calc1(i);
    LL v2 = calc2(i); 
    assert(v2 >= v1); 
    ans += v1 == v2; 
  }
  cout << ans << '\n'; 
}
signed main() { 
  freopen("sale.in", "r", stdin);
  freopen("sale.out", "w", stdout);
  ios::sync_with_stdio(false);
  cin.tie(0), cout.tie(0);
  int c, T;
  cin >> c >> T;
  while(T--) solve();
  return 0; 
}