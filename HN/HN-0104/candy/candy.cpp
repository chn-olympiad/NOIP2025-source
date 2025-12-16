#include<bits/stdc++.h>
#define int long long
#define reg register
#define For(i,l,r) for(reg int i=l;i<=r;++i)
#define FOR(i,r,l) for(reg int i=r;i>=l;--i)
#define mod 998244353

using namespace std;

const int N = 1e5 + 10;

struct Node {
  int x, y;
} a[N];

int n, m, mn = LLONG_MAX, sum, ans;

bool cmp(Node x, Node y) {
  return x.x < y.x;
}

signed main() {
  freopen("candy.in", "r", stdin);
  freopen("candy.out", "w", stdout);
  ios::sync_with_stdio(0);
  cin.tie(0), cout.tie(0);
  cin >> n >> m;
  For(i,1,n) cin >> a[i].x >> a[i].y;
  For(i,1,n) mn = min(mn, a[i].x + a[i].y);
  sort(a + 1, a + n + 1, cmp);
  ans = (m / mn) * 2;
  For(i,1,n) {
    sum += a[i].x;
    if(sum > m) break;
    ans = max(ans, i + ((m - sum) / mn) * 2);
  }
  cout << ans << '\n';
  return 0;
}