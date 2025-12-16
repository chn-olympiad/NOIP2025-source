#include<bits/stdc++.h>

#define int long long

using namespace std;

const int N = 1e5 + 10;

struct node{
  int x, y, id;
}a[N];

bool operator < (const node &a, const node &b){
  return a.x > b.x;
}

int n, m, sum[N], mn[N];

signed main(){
  freopen("candy.in", "r", stdin);
  freopen("candy.out", "w", stdout);
  ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
  cin >> n >> m;
  for(int i = 1; i <= n; i++){
    cin >> a[i].x >> a[i].y;
  }
  sort(a + 1, a + 1 + n, [](const node &a, const node &b){
    return a.x < b.x;
  }); mn[0] = 1e18;
  for(int i = 1; i <= n; i++){
    sum[i] = sum[i - 1] + a[i].x;
    mn[i] = min(mn[i - 1], a[i].y);
  }
  int ans = 0;
  for(int i = 1; i <= n; i++){
    int l = 1, r = n, op = 0, id = 0, x = a[i].x + a[i].y;
    while(l <= r){
      int mid = (l + r) >> 1;
      if(a[mid].x * 2 <= x){
        l = mid + 1, op = mid;
      }else{
        r = mid - 1;
      }
    }
    l = 1, r = op, op = 0;
    while(l <= r){
      int mid = (l + r) >> 1;
      if(sum[mid] <= m){
        l = mid + 1, op = mid;
      }else{
        r = mid - 1;
      }
    }
    int mm = m - sum[op], s = op + mm / x * 2, y = mn[op]; mm %= x;
    if(op < n) y = min(y, a[op + 1].x);
    s += y <= mm;
    ans = max(ans, s);
  }
  cout << ans;
  return 0;
}
