#include<bits/stdc++.h>

using namespace std;

const int MAXN = 5e3 + 2, MOD = 998244353, INF = 2e9 + 1;

int n, m, dp[MAXN][MAXN << 1][2], a[MAXN], l[MAXN], pre[MAXN][MAXN << 1];

void Solve(){
  cin >> n >> m;
  for(int i = 1; i <= n; i++){
  	cin >> a[i];
  }
  sort(a + 1, a + 1 + n, greater<int>());
  for(int i = 0; i <= n; i++){
  	for(int j = 0; j <= m; j++){
  	  dp[i][j][0] = dp[i][j][1] = 0;
  	}
  	for(int j = 0; j <= m + 2 * n; j++){
  	  pre[i][j] = 0;
  	}
  }
  a[0] = INF;
  for(int i = 1, j = 0; i <= n; i++){
  	for(; j < i && a[j + 1] >= a[i] * 2; j++);
  	l[i] = j;
  }
  dp[0][m][0] = 1;
  if(m & 1) pre[0][m] = 1;
  for(int i = 1; i <= n; i++){
  	for(int j = 0; j <= m; j++){
  	  int x;
  	  if(l[i] == i - 1){
  	  	x = j + 1;
  	  	if(x <= m) dp[i][j][0] = (dp[i - 1][x][0] + dp[i - 1][x][1]) % MOD;
  	  	if(!j) (dp[i][j][0] += (dp[i - 1][j][0] + dp[i - 1][j][1]) % MOD) %= MOD;
  	  }else{
  	  	if(j){
  	  	  x = j + i - l[i] - 1;
  	  	  if(x <= m && x >= 0) dp[i][j][0] = dp[l[i] + 1][x][0];
  	  	  for(int k = l[i] + 1; k < i; k++){
  	  	  	x = j + 1 + 2 * (i - k - 1);
  	  	  	if(x <= m) (dp[i][j][0] += dp[k][x][1]) %= MOD;
  	  	  }
  	  	}else{
  	  	  for(int k = l[i] + 1; k < i; k++){
  	  	  	x = j + 1 + 2 * (i - k - 1);
  	  	  	if(x <= m) (dp[i][j][0] += pre[k][x]) %= MOD;
  	  	  }
  	  	}
  	  }
  	  x = j + 2;
  	  if(x <= m) dp[i][j][1] = (dp[i - 1][x][0] + dp[i - 1][x][1]) % MOD;
  	  if(j <= 1) (dp[i][j][1] += (dp[i - 1][j][0] + dp[i - 1][j][1]) % MOD) %= MOD;
  	}
  	pre[i][0] = dp[i][0][1];
  	for(int j = 1; j <= m; j++){
  	  pre[i][j] = pre[i][j - 1];
  	  if(j & 1) (pre[i][j] += dp[i][j][1]) %= MOD;
  	}
  }
  int ans = 0;
  for(int i = 0; i <= m; i++){
  	(ans += (dp[n][i][0] + dp[n][i][1]) % MOD) %= MOD;
  }
  cout << ans << '\n';
}

int main(){
  freopen("sale.in", "r", stdin);
  freopen("sale.out", "w", stdout);
  ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
  int type, T;
  for(cin >> type >> T; T; Solve(), T--);
  return 0;
}
/*
5 5
483903342 335678433 241951671 241951671 251607302
*/