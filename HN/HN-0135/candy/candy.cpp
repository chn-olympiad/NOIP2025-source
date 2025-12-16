#include <bits/stdc++.h>
#define int long long

using namespace std;

const int MAXN = 1e5 + 10;
const long long INF = 1e18;

int n;
long long m, ans, mins = INF, ans1, minp, cost, cnt;

struct E{
  int x, y;
} a[MAXN];

bool cmp(E &i, E &j){
  return i.x < j.x;
}

signed main(){
  ios::sync_with_stdio(0), cin.tie(0);
  freopen("candy.in", "r", stdin);
  freopen("candy.out", "w", stdout);
  cin >> n >> m;
  for(int i = 1; i <= n; i++){
    cin >> a[i].x >> a[i].y;
  }
  sort(a + 1, a + n + 1, cmp);
  int _m = m;
  for(int i = 1; i <= n; i++){
    if(a[i].x + a[i].y <= mins){
      mins = a[i].x + a[i].y, minp = i;
    }
    if(_m >= a[i].x) _m -= a[i].x, ans1++;
  }
  ans = 2 * (m / mins);
  if(m - m / mins * mins >= a[minp].x) ans++;
  for(int i = 1; i <= n; i++){
    if(i == minp) continue;
    cost += a[i].x, cnt++;
    int _m = m - cost;
    int cnt1 = _m / mins;
    _m -= cnt1 * mins;
    ans = max(ans, cnt + cnt1 * 2 + (_m >= a[minp].x));
  }
  cout << max(ans1, ans);
  return 0;
}
