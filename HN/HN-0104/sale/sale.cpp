#include<bits/stdc++.h>
#define int long long
#define reg register
#define For(i,l,r) for(reg int i=l;i<=r;++i)
#define FOR(i,r,l) for(reg int i=r;i>=l;--i)
#define mod 998244353

using namespace std;

const int N = 1e5 + 10;

struct Node {
  int a, w, i;
} a[N], b[N];

int c, t, n, m, w[N], dp[N], ans;

bool cmp(Node x, Node y) {
  if(1.0 * x.a / x.w != 1.0 * y.a / y.w) {
    return 1.0 * x.a / x.w > 1.0 * y.a / y.w;
  } else if(x.a != y.a) return x.a > y.a;
  else return x.i < y.i; 
}

void dfs(int x) {
  if(x == n + 1) {
    int ans1 = 0, cs = m;
    For(i,1,n) b[i] = a[i];
    sort(b + 1, b + n + 1, cmp);
    For(i,1,n) {
      if(cs < b[i].w) continue;
      cs -= b[i].w;
      ans1 += b[i].a;
    }
    memset(dp, -0x3f, sizeof dp);
    dp[0] = 0;
    For(i,1,n) {
      FOR(j,m,a[i].w) {
        dp[j] = max(dp[j], dp[j-a[i].w] + a[i].a);
      }
    }
    if(dp[m] <= ans1) ans++;
    return ;
  }
  a[x].w = 1;
  dfs(x + 1);
  a[x].w = 2;
  dfs(x + 1);
}

void solve() {
  ans = 0;
  cin >> n >> m;
  For(i,1,n) cin >> a[i].a, a[i].i = i;
  dfs(1);
  cout << ans << '\n';
}

signed main() {
  freopen("sale.in", "r", stdin);
  freopen("sale.out", "w", stdout);
  ios::sync_with_stdio(0);
  cin.tie(0), cout.tie(0);
  cin >> c >> t;
  while(t--) solve();
  return 0;
}

/*
 
0 1
5 5
348937018 765410894 382705447 394760285 382705447
*/