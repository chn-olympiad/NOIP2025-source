#include<bits/stdc++.h>

#define int long long

using namespace std;

const int N = 1e5 + 10, MOD = 998244353;

int T, c, n, m, a[N];

int Pow(int x, int y){
  int res = 1;
  while(y){
    if(y & 1){
      (res *= x) %= MOD;
    }
    (x *= x) %= MOD, y >>= 1;
  }
  return res;
}

void solve2(){
  int ans = Pow(2, n);
  for(int i = n - 1; i > 1; i--){
    if(a[i] * 2 > a[n] && a[i] < a[n]){
      int l = lower_bound(a + 1, a + i, a[n] - a[i]) - a - 1;
      ans = (ans - Pow(2, l) + MOD) % MOD;
    }
  }
  cout << ans << '\n';
}+

void solve(){
  cin >> n >> m;
  for(int i = 1; i <= n; i++){
    cin >> a[i];
  }
  sort(a + 1, a + 1 + n);
  if(m == 2){
    solve2();
    return ;
  }
  cout << Pow(2, n) << '\n';
}

signed main(){
  freopen("sale.in", "r", stdin);
  freopen("sale.out", "w", stdout);
  ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);\
  cin >> c >> T;
  while(T--){
    solve();
  }
  return 0;
}

