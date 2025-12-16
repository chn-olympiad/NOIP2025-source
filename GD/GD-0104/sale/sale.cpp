#include<bits/stdc++.h>
#define ll long long
#define pb emplace_back
using namespace std;

const int N = 5000 + 10, M = 1e4 + 10; 
const ll mod = 998244353;

int n, m;
ll a[N];
ll pw2[M], fac[M], ifac[M];

ll qpow(ll x, int y){
  ll ret = 1;
  for(; y; y >>= 1, x = x * x % mod) if(y & 1) ret = 1ll * ret * x % mod;
  return ret;
}

ll binom(int x, int y){
  if(x < y || x < 0 || y < 0) return 0;
  return 1ll * fac[x] * ifac[y] % mod * ifac[x - y] % mod;
}

ll getans(int x, int y){
  if(y < x || y > 2 * x || y < 0 || x < 0) return 0;
  return binom(x, y - x);
}

void ADD(ll& x, ll y){x += y; (x >= mod) ? (x -= mod) : 0ll;}
void ADD(int& x, ll y){x += y; (x >= mod) ? (x -= mod) : 0ll;}

bool cmp(ll x, ll y){return x > y;}

void solve(){
  cin >> n >> m;
  for(int i = 1; i <= n; i++) cin >> a[i];
  sort(a + 1, a + n + 1, cmp); int x = 0;
  ll ans = 0;
  //for(int i = 1; i <= n; i++) cout << a[i] << "\n";
  for(int i = 1; i <= n; i++){
    while(a[x + 1] > 2ll * a[i]) x++;
    int k = n + 1; ll now = 0;
    for(int j = x + 1; j < i; j++){
      while(2 * a[k - 1] < a[j] && a[i] + a[k - 1] < a[j]) k--, ADD(now, pw2[n - k]);
      while(k <= n && 2 * a[k] > a[j]) ADD(now, mod - pw2[n - k]), k++;
      ADD(ans, 1ll * getans(x, m - 2 - (j - x - 1)) * now % mod);
    } 
  }
  for(int i = 1; i <= n; i++){
    if(i != n && a[i] == a[i + 1]) continue;
    for(int j = i + 1; j <= n; j++){
      if(a[j] * 2 <= a[i]) break;
      ADD(ans, getans(j - 2, m - 2 + (j - i - 1)));
    } 
  }
  cout << (pw2[n] - ans + mod) % mod << "\n";
}

void clr(){
  
}

signed main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout); 
  ios::sync_with_stdio(0);
  cin.tie(0); cout.tie(0);
  fac[0] = ifac[0] = pw2[0] = 1;
  for(int i = 1; i < M; i++) pw2[i] = pw2[i - 1] * 2ll % mod, fac[i] = fac[i - 1] * i % mod;
  ifac[M - 1] = qpow(fac[M - 1], mod - 2);
  for(int i = M - 2; i; i--) ifac[i] = ifac[i + 1] * (i + 1) % mod; 
  int T = 1, c; cin >> c >> T; while(T--) solve(), clr();

  return 0;
}
