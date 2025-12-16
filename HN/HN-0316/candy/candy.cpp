#include<bits/stdc++.h>
using namespace std;
#define int long long 
const int N = 1e5 + 5;
int n,m,x[N],y[N],mn = 1e18,mx;
signed main(){
  freopen("candy.in","r",stdin);
  freopen("candy.out","w",stdout);
  ios::sync_with_stdio(0),cin.tie(0);
  cin >> n >> m;
  for (int i = 1;i <= n;i++){
    cin >> x[i] >> y[i];
    mn = min(mn,x[i] + y[i]);
  }
  sort(x + 1,x + n + 1);
  for (int i = 1;i <= n;i++){
    x[i] += x[i - 1];
  }
  for (int i = 0;i <= n;i++){
    mx = max(mx,(m - x[i]) / mn * 2 + i);
  }
  cout << mx;
  return 0;
}