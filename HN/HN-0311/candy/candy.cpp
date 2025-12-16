#include<bits/stdc++.h>

using namespace std;

const int N = 1e5 + 5;

struct Node{
  int x, y;
}a[N];

int minx, n, vis[N], id, pk, maxx, why;
long long cnt, m, ans;

long long Work(long long y){
  long long now = 0;
  for(int i = 1; i <= n; ++i){
    if(y >= a[i].x && !vis[i]){
      y -= a[i].x;
      maxx = max(maxx, a[i].x);
      now++;
    }
  }
  why = y;
  return now;
}

int main(){
  freopen("candy.in", "r", stdin);
  freopen("candy.out", "w", stdout);
  ios::sync_with_stdio(0), cin.tie(0);
  cin >> n >> m;
  minx = 2e9;
  for(int i = 1; i <= n; ++i){
    cin >> a[i].x >> a[i].y;
    minx = min(minx, a[i].x + a[i].y);
  }
  sort(a + 1, a + n + 1, [](const Node &i, const Node &j){  return i.x < j.x; });
  for(int i = 1; i <= n; ++i){
    if(a[i].x * 2 <= minx && m > a[i].x){
      m -= a[i].x;
      maxx = max(maxx, a[i].x);
      a[i].x = a[i].y;
      cnt++;
    }
  }
  sort(a + 1, a + n + 1, [](const Node &i, const Node &j){  return i.x < j.x; });
  long long op = m / minx;
  ans = cnt + Work(m % minx) + m / minx * 2;
  if(why + maxx - minx >= 0)ans++;
  cout << ans <<'\n';
  //cout << cnt + m / minx * 2;
  return 0;
}
