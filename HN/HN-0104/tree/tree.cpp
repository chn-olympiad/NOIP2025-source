#include<bits/stdc++.h>
#define ll long long
#define reg register
#define For(i,l,r) for(reg int i=l;i<=r;++i)
#define FOR(i,r,l) for(reg int i=r;i>=l;--i)
#define mod 998244353

using namespace std;

const int N = 1e4 + 10;

int t, n, m, p[N], ans, le[N], w[N], W[N], len, b[N];

void dfs(int x) {
  if(x == len + 1) {
    int num = 0;
    For(i,1,n) {
      if(!w[i]) num++;
      W[i] = w[i]; 
    } 
    FOR(i,n,1) {
      if(i <= n - len) {
        W[i]++;
        num += W[i] + 1;
      }
      W[p[i]] = max(W[p[i]], W[i]);
    }
    ans = max(ans, num);
    return ;
  }
  w[le[x]] = 1;
  dfs(x + 1);
  w[le[x]] = 0;
  dfs(x + 1);
}

void solve() {
  len = 0;
  ans = 0;
  cin >> n >> m;
  p[1] = 0;
  For(i,1,n) b[i] = le[i] = p[i] = 0, w[i] = -1;
  For(i,2,n) cin >> p[i], b[p[i]]++;
  For(i,1,n) if(!b[i]) le[++len] = i; 
  dfs(1);
  cout << ans << '\n';
}

signed main() {
  freopen("tree.in", "r", stdin);
  freopen("tree.out", "w", stdout);
  ios::sync_with_stdio(0);
  cin.tie(0), cout.tie(0);
  cin >> t;
  while(t--) solve();
  return 0;
}

/*
1
5 2
1 1 2 2
*/