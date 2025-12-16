#include<bits/stdc++.h>
#define int long long
#define INF 1e12
using namespace std;

const int N = 5010, Mod = 998244353;

int T;

int n, m, t;
int dp[N][2 * N];
int a[N], b[N], ans, res;
priority_queue<pair<int, pair<int, int> > > q;

void print(int x, int cnt){
	if(!cnt) return;
	print(x / 2, cnt - 1);
	cout << (x % 2) + 1;
}

int read(){
	int x = 0, f = 1;
	char ch = getchar();
	while(ch < '0' || '9' < ch){
		if(ch == '-') f = -1;
		ch = getchar();
	}
	while('0' <= ch && ch <= '9'){
		x = x * 10ll + ch - '0';
		ch = getchar();
	}
	
	return f * x;
}

void solve(){
	ans = 0;
	
	n = read(), t = m = read();
	for(int i = 1; i <= n; ++i) a[i] = read() * 2; 
	
	for(int i = 0; i < (1 << n); ++i){
		m = t, res = 0;
		while(!q.empty()) q.pop();
		for(int j = 1; j <= n; ++j){
			int p = (((i >> j - 1) & 1)? 2:1);
			q.push({a[j] / p, {a[j], -j}});
		}
		
		while(m && !q.empty()){
			int u = q.top().second.first, v = q.top().first;
			q.pop();
			if(m < u / v) continue;
			m -= u / v;
//			printf("[%lld]  %lld  %lld\n", m, u / v, u / 2);
			res += u / 2;
		}
		
		for(int j = 1; j <= n; ++j) for(int k = t; ~k; --k) dp[j][k] = 0;
		for(int j = 1; j <= n; ++j){
			for(int k = t; ~k; --k){
				int p = (((i >> j - 1) & 1)? 2:1);
				dp[j][k] = dp[j - 1][k];
				if(k >= p) dp[j][k] = max(dp[j][k], dp[j - 1][k - p] + a[j] / 2);
//				printf("%lld ", dp[j][k]);
			}
//			printf("\n");
		}
//		print(i, n); printf(":%lld %lld\n", res, dp[n][t]);
		if(res == dp[n][t]) ans = (ans + 1) % Mod;
	}
	
	printf("%lld\n", ans);
}

signed main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	
	T = 1;
	read();
	T = read();
	while(T--) solve();
	return 0;
}


/*
n <= 5e4
*/
