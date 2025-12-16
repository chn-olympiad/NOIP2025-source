#include<bits/stdc++.h>

using namespace std;

const int N = 5e3 + 5;
const int mod = 998244353;
const long long INF = 5e15;

long long dp[N][N], pl[N], inv[N], ip[N];
int c, t, n, m, a[N], w[N], id[N];

bool cmp(int x, int y){
  return (a[x] + 0.0) / w[x] > (a[y] + 0.0) / w[y] || (a[x] + 0.0) / w[x] == (a[y] + 0.0) / w[y] && a[x] > a[y];
}

long long power(long long a, long long b){
  long long res = 1;
  for(; b; b >>= 1){
    if(b & 1) res = res * a % mod;
    a = a * a % mod;
  }
  return res;
}

long long solve(){
  for(int i = 0; i <= n; i++){
    for(int j = 0; j <= m; j++){
      dp[i][j] = -INF;
    }
  }
  dp[0][0] = 0;
  for(int i = 1; i <= n; i++){
    for(int j = 0; j <= m; j++){
      dp[i][j] = max(dp[i][j], dp[i - 1][j]);
      if(j >= w[i]){
        dp[i][j] = max(dp[i][j], dp[i - 1][j - w[i]] + a[i]);
      }
    }
  }
  return *max_element(dp[n], dp[n] + m + 1);
}

long long calc(){
  for(int i = 1; i <= n; i++){
    id[i] = i;
  }
  sort(id + 1, id + n + 1, cmp);
  long long tmp = m, sum = 0;
  for(int u = 1; u <= n; u++){
    int i = id[u];
    if(tmp >= w[i]){
      sum += a[i];
      tmp -= w[i];
    }
  }
  return sum;
}

void init(int x){
  inv[1] = 1;
  pl[0] = pl[1] = 1;
  ip[0] = ip[1] = 1;
  for(int i = 2; i <= x; i++){
    inv[i] = (mod - mod / i) * inv[mod % i] % mod;
    pl[i] = pl[i - 1] * i % mod;
    ip[i] = ip[i - 1] * inv[i] % mod;
  }
}

long long C(long long n, long long m){
  return pl[n] * ip[m] % mod * ip[n - m] % mod;
}

void Solve(){
  cin >> n >> m;
  for(int i = 1; i <= n; i++){
    cin >> a[i];
  }
  if(c == 18){
    cout << power(2, n) << '\n';
    return ;
  }
  if(n <= 10){
    long long ans = 0;
    for(int i = 0; i < (1 << n); i++){
      for(int j = 0; j < n; j++){
        if((i >> j) & 1) w[j + 1] = 1;
        else w[j + 1] = 2;
      }
      ans += (solve() ==  calc());
    }
    cout << ans << '\n';
    return ;
  }
  if(m == 2){
    sort(a + 1, a + n + 1);
    long long ans = 0;
    for(int i = 2; i <= n; i++){
      if(a[i] < a[n] && a[i] > (a[n] + 0.0) / 2){
        ans += power(2, i - 1);
        if(ans >= mod) ans -= mod;
      }
    }
    cout << (power(2, n) + mod - ans) % mod << '\n';
    return ;
  }
}

int main(){
  freopen("sale.in", "r", stdin);
  freopen("sale.out", "w", stdout);
  init(N - 5);
  for(cin >> c >> t; t--; Solve()){
  }
  return 0;
}
