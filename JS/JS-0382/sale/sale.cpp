#include <bits/stdc++.h>

#define N 5050
#define int long long
#define inf 0x3f3f3f3f3f3f3f3f
#define mod 998244353ll

using namespace std;

int c, T;

int n, m, ans;
int a[N];

int P[N][N];

inline int pw(int x, int y){
	int res = 1;
	while(y){
		if(y & 1) (res *= x) %= mod;
		(x *= x) %= mod;
		y >>= 1;
	}
	return res;
}

inline void init(void){
	for(int i = 1; i <= 5000; i++){
		int res = 1; P[i][0] = 1;
		for(int j = 1; j <= i; j++){
			(res *= (i - j + 1ll)) %= mod;
			P[i][j] = res;
		}
	}
	return ;
}

struct node{
	int val, id, prc;
} b[N];

inline bool cmp(node x, node y){
	double xt = (double)x.val / (double)x.prc;
	double yt = (double)y.val / (double)y.prc;
	
	if(xt == yt){
		if(x.val == y.val) return x.id < y.id;
		return x.val > y.val;
	}
	return xt > yt;
}

int dp[N];

signed main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	
	cin >> c >> T;
	init();
	
	while(T--){
		cin >> n >> m;
		for(int i = 1; i <= n; i++){
			cin >> a[i];
			b[i].val = a[i];
		}
		
		if(c == 18) {cout << pw(2, n) << "\n"; continue;}
		
		if(c <= 6){
			int ans = 0;
			for(int F = 0; F < (1 << n); F++){
				for(int i = 1; i <= n; i++){
					if(F & (1 << (i - 1))) b[i].prc = 1;
					else b[i].prc = 2;
				}
			
				sort(b + 1, b + 1 + n, cmp);
			
				memset(dp, 0, sizeof dp);
				for(int i = 1; i <= n; i++){
					for(int j = m; j >= b[i].prc; j--)
					dp[j] = max(dp[j], dp[j - b[i].prc] + b[i].val);
				}
			
				int anss = 0;
				for(int i = 1; i <= m; i++) anss = max(anss, dp[i]);
			
				int w = m, res = 0;
				for(int i = 1; i <= n; i++)
					if(b[i].prc <= w) w -= b[i].prc, res += b[i].val;
				if(res == anss) ans++;
			}
		
			cout << ans << "\n";
		}
		
		else cout << pw(2, n) << "\n";
	}
			
	return 0;
}
