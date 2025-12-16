#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
#define int LL
inline int lowbit(int x) { return x & -x; }
const int maxn = 1e3 + 10;
typedef unsigned long long uLL;
int ans[maxn][maxn]; 
int n, a[maxn], q, s[maxn]; 
inline void init() {
  for(int i = 1; i <= n; ++ i) {
    for(int len = 1; len <= n; ++ len) {
      for(int k = max(i - len + 1, 1LL); (k + len - 1 <= n) && k <= i; ++ k) ans[i][len] = max(ans[i][len], s[k + len - 1] - s[k - 1]); 
    }
  }
} 
signed main() { 
  freopen("query.in", "r", stdin);
  freopen("query.out", "w", stdout);
  ios::sync_with_stdio(false);
  cin.tie(0), cout.tie(0);
  cin >> n;
  memset(ans, -0x3f, sizeof ans); 
  for(int i = 1; i <= n; ++ i) cin >> a[i], s[i] = s[i - 1] + a[i];
  init(); 
  cin >> q;
  for(int i = 1, l, r; i <= q; ++ i) {
    cin >> l >> r;
    uLL res = 0; 
    for(int j = 1; j <= n; ++ j) {
      int w = *max_element(ans[j] + l, ans[j] + r + 1);
      uLL k = j * w;
      res = res ^ k;
    }
    cout << res << '\n'; 
  }
  return 0; 
}