#include<bits/stdc++.h>

using namespace std;

const int N = 1e4 + 5, mod = 998244353;

int n, m, f[N], g[N], ans, a[N], now, inv[N], two[N], ok[N];

int add(int x){
  if(x >= mod)return x - mod;
  return x;
}

int C(int n, int m){
  if(n < m || m < 0 || n < 0)return 0;
  return 1ll * f[n] * g[m] % mod * g[n - m] % mod;
}

void Solve(){
  cin >> n >> m;
  for(int i = 1; i <= n; ++i){
    cin >> a[i];
  }
  ans = 0;
  sort(a + 1, a + n + 1, greater<int>());
  for(int i = 1, j = 0; i <= n; i++){
    for(; j + 1 <= i && a[j + 1] > a[i] * 2; j++){
    }
    for(int k = i + 1, p = 0; k <= n; ++k){
      for(; p + 1 <= i && a[p + 1] >= a[i] + a[k]; p++){
      }
      now = p;
      //now + some = m - 2
      //some = m - 2 - now, have i - 1 - (p - j)
      //so, it is C(i - 1 - (p - j), m - 1 - now);
      ans = (ans + 1ll * C(i - 1 - (p - j), m - 2 - now) * two[n - k] % mod) % mod;
      //ans = add(ans);
      //cout << ans <<' ' << i << ' ' << j << ' ' << p << ' ' << i - 1 - (p - j) <<' ' << m - 2 - now << '\n';
    }
  }
  //cout << ans << '\n';
  if(m == 1 || m == 2){
    ans = (ans + 1) % mod;
    //the biggest
  }
  for(int i = 1, j = 0; i <= n; ++i){
    for(; j + 1 <= n && a[j + 1] * 2 >= a[i]; j++){
    }
    now = i - 1;
    // have i - 1 is must
    // some = m - 2 - now
    ans = (ans + 1ll * C(j, m - 2 - now) * two[n - j] % mod) % mod;
    now = i - 1;
    for(int k = i + 1; k <= n; ++k){
      // some = m - 3 - now
      // a[i] / 2 > a[k]
      // a[i] > a[k] *2
      if(a[i] < a[k] * 2)continue;
      ans = (ans + 1ll * C(j, m - 3 - now) * two[n - k] % mod) % mod;
    }
    //cout << i <<' ' <<j <<' ' <<ans << '\n';
  }
  if(n >= m){
    ans = (ans + C(n, m - n)) % mod;
  }
  cout <<ans <<'\n';
}

int main(){
  freopen("sale.in", "r", stdin);
  freopen("sale.out", "w", stdout);
  f[0] = g[0] = inv[1] = 1;
  two[0] = 1;
  for(int i = 1; i <= 10000; ++i){
    two[i] = 2ll * two[i - 1] % mod;
  }
  for(int i = 1; i <= 10000; ++i){
    f[i] = 1ll * f[i - 1] * i % mod;
    if(i > 1)inv[i] = 1ll * inv[mod % i] * (mod - mod / i) % mod;
    g[i] = 1ll * g[i - 1] * inv[i] % mod;
  }
  int opt, T;
  for(cin >> opt >> T; T--; Solve()){
  }
  return 0;
}
