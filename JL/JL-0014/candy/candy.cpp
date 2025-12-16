#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
#define int LL
const int maxn = 1e5 + 10; 
inline int lowbit(int x) { return x & -x; }
int n; LL m; 
LL s[maxn];
int idx[maxn], idx2[maxn];
LL ans;
struct can {
  int x, y; 
} a[maxn]; 
inline int Bound(int L, int R, int v) {
  int l = L, r = R; 
  while(l < r) {
    int mid = l + r + 1 >> 1;
    if(2 * a[mid].x < v) l = mid;
    else r = mid - 1; 
  } return l; 
}
inline int Bound2(int L, int R, int v) {
  if(L > R) return L - 1; 
  int l = L, r = R; 
  while(l < r) {
    int mid = l + r + 1 >> 1;
    if(s[mid] - s[L - 1] <= v) l = mid;
    else r = mid - 1; 
  } return l; 
}
inline void print() {
  for(int i = 1; i <= n; ++ i) cout << a[i].x << ' ' << a[i].y << '\n'; 
  // exit(0);
}
signed main() { 
  freopen("candy.in", "r", stdin);
  freopen("candy.out", "w", stdout);
  ios::sync_with_stdio(false);
  cin.tie(0), cout.tie(0);
  cin >> n >> m;
  for(int i = 1; i <= n; ++ i) cin >> a[i].x >> a[i].y; 
  sort(a + 1, a + 1 + n, [](can& x, can& y) { return x.x < y.x; });
  for(int i = 1; i <= n; ++ i) s[i] = s[i - 1] + a[i].x;
  for(int i = 1; i <= n; ++ i) {
    LL tm = m;
    int res1 = Bound(0, n, a[i].x + a[i].y);
    res1 = Bound2(1, res1, tm);
    tm -= s[res1]; 
    LL res2 = 2 * (tm / (a[i].x + a[i].y));
    tm %= (a[i].x + a[i].y);
    int res3 = Bound2(res1 + 1, n, tm);
    assert(s[res3] - s[res1] >= 0);
    if(s[res3] - s[res1] > tm) res3 = 0;
    else {
      tm -= s[res3] - s[res1]; 
      res3 = res3 - res1;
    }
    ans = max(ans, res1 + res2 + res3);
    // case2
    if(tm + a[res1].x >= a[i].x + a[i].y) {
      ans = max(ans, res1 + res2 + res3 + 1); 
    }
   } 
  ans = max<LL>(ans, Bound2(1, n, m)); 
  cout << ans << '\n'; 
  return 0; 
}