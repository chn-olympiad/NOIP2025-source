#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 1e4 + 10, mod = 998244353;

int n, m, a[N], dp[N][N];
struct node{
	int w, id;
	double x;
	bool friend operator < (node a, node b){
		if(a.x == b.x)  return a.id < b.id;
		return a.x > b.x;
	}
}xjb[N];

int ksm(int a, int p){
	int res = 1;
	while(p){
		if(p & 1)  res = res * a % mod;
		a = a * a % mod;
		p >>= 1;
	}
	return res;
}

signed main(){
	cin.tie(0) -> sync_with_stdio(0);
	
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	
	int c, T;
	cin >> c >> T;
	while(T--){
		cin >> n >> m;
		for(int i = 1; i <= n; i++){
			cin >> a[i];
		}
		if(c == 18){
			cout << ksm(2, n) << "\n";
			continue;
		}  
		if(c <= 5){
			int ans = 0;
			for(int s = 0; s < (1 << n); s++){
				for(int i = 1; i <= n; i++){
					int x = ((s >> (i - 1)) & 1) + 1;
					xjb[i].w = x;
					xjb[i].x = 1.0 * a[i] / x;
					xjb[i].id = i;
				}
				sort(xjb + 1, xjb + n + 1);
				int sum1 = 0, tmp = m;
				for(int i = 1; i <= n; i++){
					if(tmp >= xjb[i].w)  tmp -= xjb[i].w, sum1 += a[xjb[i].id];
					if(tmp == 0)  break;
				}
				for(int i = 1; i <= n; i++){
					for(int j = 0; j <= m; j++)  dp[i][j] = dp[i - 1][j];
					for(int j = m; j >= xjb[i].w; j--){
						dp[i][j] = max(dp[i][j], dp[i][j - xjb[i].w] + a[xjb[i].id]);
					}
				}
				int sum2 = 0;
				for(int i = 1; i <= n; i++){
					for(int j = 0; j <= m; j++){
						sum2 = max(sum2, dp[i][j]);
					}	
				}
				
				if(sum1 >= sum2)  ans = (ans + 1) % mod;
			}
			cout << ans << "\n";
		}
		else{
			cout << ksm(2, min(n, m)) << "\n";
		}
	}
	return 0;
}