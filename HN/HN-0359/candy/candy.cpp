#include<bits/stdc++.h>

using namespace std;

using ll = long long;

const int MAXN = 1e5 + 5;

int n, mn = INT_MAX;
ll ans, m, sum;

struct Candy{
  int x, y;
  bool operator < (const Candy &i) const{
  	return x < i.x;
  }
}a[MAXN];

int main(){
  freopen("candy.in", "r", stdin);
  freopen("candy.out", "w", stdout);
  ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
  cin >> n >> m;
  for(int i = 1; i <= n; i++){
  	cin >> a[i].x >> a[i].y;
  	mn = min(mn, a[i].x + a[i].y);
  }
  sort(a + 1, a + 1 + n);
  a[0].x = 0;
  for(int i = 0; i <= n; i++){
  	sum += a[i].x;
  	if(sum <= m) ans = max(ans, (m - sum) / mn * 2 + i);
  }
  cout << ans;
  return 0;
}