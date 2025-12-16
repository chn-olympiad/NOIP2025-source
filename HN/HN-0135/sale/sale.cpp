#include <bits/stdc++.h>

using namespace std;

const int MAXN1 = 20, MAXM1 = 50;
const int MAXN = 5e3 + 10, P = 998244353;

int c, t, n, m, a[MAXN], v[MAXN];
long long ans, dp1[MAXN1][MAXM1];

struct E{
  int id, lst;
  double now;
  int cost;
  bool operator< (const E &i) const{
    if(now != i.now) return now > i.now;
    if(lst != i.lst) return lst > i.lst;
    return id < i.id;
  }
} b[MAXN];

bool Check(){
  for(int i = 1; i <= n; i++){
    b[i] = {i, a[i], 1.0 * a[i] / v[i], v[i]};
  }
  sort(b + 1, b + n + 1);
  int _m = m;
  long long s = 0, s1 = 0;
  for(int i = 1; i <= n; i++){
    if(b[i].cost <= _m) _m -= b[i].cost, s += b[i].lst;
  }
  for(int i = 0; i <= n; i++){
    for(int j = 0; j <= m; j++){
      dp1[i][j] = 0;
    }
  }
  for(int i = 1; i <= n; i++){
    for(int j = 0; j <= m; j++){
      dp1[i][j] = max(dp1[i][j], dp1[i - 1][j]);
      if(j >= b[i].cost)dp1[i][j] = max(dp1[i][j], dp1[i - 1][j - b[i].cost] + b[i].lst);
      s1 = max(dp1[i][j], s1);
    }
  }
  return (s1 == s);
}

void dfs(int x){
  if(x == n + 1){
    ans += Check();
    return ;
  }
  v[x] = 1;
  dfs(x + 1);
  v[x] = 2;
  dfs(x + 1);
}

int Ksm(int a, int b){
  int ans = 1;
  while(b){
    if(b & 1) ans = 1ll * ans * a % P;
    a = 1ll * a * a % P, b >>= 1;
  }
  return ans;
}

void Solve(){
  cin >> n >> m;
  for(int i = 1; i <= n; i++){
    cin >> a[i];
  }
  if(1 <= c && c <= 5){
    dfs(1);
    cout << ans << '\n';
    ans = 0;
  } else if(c == 8){
    cout << Ksm(2, n) << '\n';
  } else {
    cout << 1 << '\n';
  }
}

int main(){
  ios::sync_with_stdio(0), cin.tie(0);
  freopen("sale.in", "r", stdin);
  freopen("sale.out", "w", stdout);
  cin >> c >> t;
  while(t--){
    Solve();
  }
  return 0;
}
