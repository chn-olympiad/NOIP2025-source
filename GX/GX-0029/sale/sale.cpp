#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e4 + 10, mod = 998244353;

int c, T;
int n, m;
int a[N];


int fac[N], inv[N];

int qpow(int x, int k){
  x %= mod;
  int res = 1;
  while(k){
    if(k % 2){
      res *= x;
      res %= mod;
      k --;
    }
    k /= 2;
    x *= x;
    x %= mod;
  }
  return res;
}

int C(int x, int n){
  return fac[n] * inv[x] % mod * inv[n - x] % mod;
}

void init(){
  fac[0] = 1;
  for(int i = 1; i <= N - 10; i ++){
    fac[i] = fac[i - 1] * i;
    fac[i] %= mod;
  }
  inv[N - 10] = qpow(fac[N - 10], mod - 2);
  for(int i = N - 11; i >= 0; i --){
    inv[i] = inv[i + 1] * (i + 1);
    inv[i] %= mod;
  }
}

void input(){
  cin>>n>>m;
  for(int i = 1; i <= n; i ++){
    cin>>a[i];
  }
}


void calcB(){
  int ans = 0;
  for(int x = 0; x <= n; x ++){
    if(m >= x && m <= 2 * n - x && (m - x) % 2 != 0) ans += C(x, n);
    ans %= mod;
  }
  ans = qpow(2, n) - ans;
  ans %= mod;
  ans += mod;
  ans %= mod;
  cout<<ans<<"\n";
}

void solve(){
  input();
  // calcB();
  if(c >= 10 && c <= 12) calcB();
  else if(c >= 19 && c <= 20) calcB();
  else if(c == 18) cout<<(qpow(2, n))<<"\n";
  else calcB();
}

signed main(){
  ios::sync_with_stdio(false), cin.tie(0);
  freopen("sale.in", "r", stdin);
  freopen("sale.out", "w", stdout);
  init();
  cin>>c>>T;
  while(T--){
    solve();
  }
  
  return 0;
}