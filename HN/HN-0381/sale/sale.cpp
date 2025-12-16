#include <bits/stdc++.h>
#define rep(i, x, y) for(int i = x; i <= y; i++)
#define int long long
using namespace std;

const int mod = 998244353, MAXN = 5005;

int c, T, n, m;
int a[MAXN];

int fac[MAXN], ifac[MAXN];
int P(int a, int n){
  int r = 1;
  for (;n; n >>=1, a = a * a % mod){
    if(n & 1) r = r * a % mod;
  }
  return r;
}
int C(int n, int m){
  if(n < m) return 0;
  return fac[n] * ifac[m] % mod * ifac[n - m] % mod;
}
void init(){
  fac[0] = ifac[0] = 1;
  rep(i, 1, 5000) fac[i] = fac[i - 1] * i % mod;
  ifac[5000] = P(fac[5000], mod - 2);
  for(int i = 5000 - 1; i >= 1; i--) ifac[i] = ifac[i + 1] * (i + 1) % mod;
}
int vape[MAXN];
int sol[MAXN];

void solve(){
  cin >> n >> m;
  rep(i, 1, n) cin >> a[i];
  rep(i, 1, n) vape[i] = P(2, n - i);
  sort(a + 1, a + 1 + n, greater<int>()); 
  int ans = P(2, n), res = 0;
  int pos = 1;
  // ????111 2 ???? 1 222 1 ??????
  //     ^   j      i     k
  //   pos     -------->
  rep(i, 1, n){
    for(;pos < i && a[pos] >= a[i] * 2;pos++);
    int sum = 0;
    // 1 1 => 2
    for(int j = i - 1, k = n; j >= pos; j--) {
      int need = (m - 1) - (1 + (j - 1));
      int cnt = pos - 1 + i - j - 1;
      int v1 = C(cnt, need);
      for(;k > i && a[k] + a[i] < a[j]; k--){
         sum = (sum + vape[k]) % mod;
      }
      res = (res + v1 * sum % mod) % mod;
    }
  }
  // 1 => 2
  rep(i, 1, n) {
    int pos;
    for(pos = 1; pos < i && a[pos] >= a[i] * 2; pos++);
    
    int _v1 = C(i - pos - 1, m - 1 - (pos + 1)) - (i == m - 1);
    res = (res + _v1) % mod;
    rep(j, 1, i - 1){
      if(j >= pos){
        int need = (m - 1) - (j - 1 + 2 + 1);
        int cnt = j - 1 + i - j - 1;
        int v1 = C(cnt, need) - C(j - 1, need - (i - j - 1));
        res = (res + v1) % mod;
      }else{
        int need = (m - 1) - (pos + 1 + 1);
        int cnt = j - 1 + (i - pos - 1);
        int v1 = C(cnt, need) - C(j - 1, need - (i - pos - 1));
        res = (res + v1) % mod;
      }
    }
  }
  cout << (ans - res + mod) % mod << '\n'; 
}

signed main(){
  freopen("sale.in", "r", stdin);
  freopen("sale.out", "w", stdout);
  // 23
  ios::sync_with_stdio(0), cin.tie(0);
  init();
  for(cin >>c >> T; T--; solve());
  return 0;
}
/*
483903342 335678433 251607302 241951671 241951671 
1         2         2         2         1

483903342
1
241951671
1
335678433
2



1 2 1 1 1 
1 1 2 1 1 
2 2 2 1 1 
2 2 1 2 1 
2 1 2 2 1 
1 2 2 2 1 
2 2 1 1 2 
2 1 2 1 2 
1 2 2 1 2 
________

1 2 2 2 1 
1 2 2 1 2 
*/