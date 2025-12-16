#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod = 998244353,N = 5005;
int n,m,a[N],c[N][N],cur[N];
int ksm(int x,int y,int ans = 1){
  for (;y;(y & 1) && (ans = ans * x % mod),x = x * x % mod,y >>= 1){
  }
  return ans;
}
int C(int x,int y){
  if ((x < y) || (x < 0) || (y < 0)){
    return 0;
  }
  return c[x][y];
}
#define que(x) (lower_bound(a + 1,a + n + 1,x) - a)

int solve(){
  cin >> n >> m;
  cur[0] = 1;
  for (int i = 1;i <= n;i++){
    cin >> a[i];
    cur[i] = cur[i - 1];
    (i > 1) && (cur[i] = cur[i] * 2 % mod);
  }
  for (int i = 1;i <= n;i++){
    cur[i] = (cur[i] + cur[i - 1]) % mod;
  }
  sort(a + 1,a + n + 1);
  int ans = ksm(2,n);
  if (m == 1){
    return ans;
  }
  for (int i = 1;i <= n;i++){
    int j = 0;
    for (int k = i + 1;(k <= n) && (a[k] < 2 * a[i]);k++){
      while (a[k] > a[i] + a[j]){
        j++;
      }
      if (j){
        ans = (ans - cur[j - 1] * C(n - i - 1,m - 2 - n + k)) % mod;
      }
    }
  }
  return (ans + mod) % mod;
}
signed main(){
  freopen("sale.in","r",stdin);
  freopen("sale.out","w",stdout);
  ios::sync_with_stdio(0),cin.tie(0);
  int lc,t;
  cin >> lc >> t;
  for (int i = 0;i <= 5000;i++){
    c[i][0]= 1;
    for (int j = 1;j <= i;j++){
      c[i][j] = (c[i - 1][j] + c[i - 1][j - 1]) % mod;
    }
  }
  while (t--){
    cout << solve() << "\n";
  }
  return 0;
}