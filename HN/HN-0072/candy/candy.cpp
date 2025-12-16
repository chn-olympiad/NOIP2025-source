#include <bits/stdc++.h>
using namespace std;
void File(){
  freopen("candy.in", "r", stdin);
  freopen("candy.out", "w", stdout);
}
using ll = long long;
const int kN = 1e5 + 7;
struct node{
  int id;
  ll x, y, z;
  bool friend operator < (node a, node b){
    if(a.z ^ b.z) return a.z < b.z;
    return a.x > b.x;
  }
}a[kN], b[kN], c[kN];
int n;
ll m;
bool check(ll mid){
  ll sum = 0;
  for(int i = 0; i < n; i++){
    if(i > 0){
      sum += a[i + 1].x;
    }
    ll cnt = mid - i;
    if(cnt & 1 ^ 1){
      ll res = sum + cnt / 2 * a[1].z;
      if(res <= m) return true;      
    }
    else{
      cnt = (cnt + 1) / 2ll;
      ll res = sum + cnt * a[1].z;
      if(i < n - 1) res = min(res, sum + (cnt - 1) * a[1].z + a[i + 1].x);
      res = min(res, sum + (cnt - 1) * a[1].z + c[2].z); 
      if(res <= m) return true;
    }
  }
  if(mid <= n){
    sum = 0;
    for(int i = 1; i <= mid; i++){
      sum += b[i].x;
    }
    if(sum <= m) return true;
  }
  return false;
}
signed main(){
  File();
  ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
  cin >> n >> m;
  for(int i = 1; i <= n; i++){
    cin >> a[i].x >> a[i].y; a[i].z = a[i].x + a[i].y;
    a[i].id = i;
    b[i] = a[i];
  }
  sort(a + 1, a + n + 1);
  memcpy(c, a, sizeof(a));
  if(n > 1){
    sort(a + 2, a + n + 1, [&](node x, node y){return x.x < y.x;});
  }
  sort(b + 1, b + n + 1, [&](node x, node y){return x.x < y.x;});
  ll l = 0, r = m, mid;
  while(l < r){
    mid = (l + r + 1) / 2;
    if(check(mid)) l = mid;
    else r = mid - 1;
  }
  cout << l << '\n';
  return 0;
}