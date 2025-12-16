#include <bits/stdc++.h>
#define rep(i, x, y) for(int i = x; i <= y; i++)
#define int long long
using namespace std;

const int MAXN = 1e5 + 5;

int n, m;
struct node{
  int x,y;
}a[MAXN];

signed main(){
  freopen("candy.in", "r", stdin);
  freopen("candy.out", "w", stdout);
  ios::sync_with_stdio(0), cin.tie(0);
  cin >> n >> m;
  int mn = 1e18;
  rep(i, 1, n){ 
    cin >> a[i].x >> a[i].y;
    mn = min(mn, a[i].x + a[i].y);
  }
  int ans = 0, res = 0;
  sort(a + 1, a + 1 + n, [] (node x ,node y) {return x.x < y.x;});
  int sum =0;
  ans = max(ans, m / mn * 2);
  rep(i, 1, n) {
    sum += a[i].x, res++;
    if(sum > m) break;
    ans = max(ans, res + (m - sum) / mn * 2);
  }
  cout << ans;
  return  0;
}