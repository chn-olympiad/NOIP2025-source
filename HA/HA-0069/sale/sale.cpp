#include<bits/stdc++.h>
using namespace std; 
#define ll long long
#define pb push_back
#define fir first
#define sec second
#define ins insert

const int N = 5010;
const int mod = 998244353;
//const int mod = 1e9 + 7;
const ll INF = 1e18;

int read(){int x; scanf("%d", &x); return x; }
ll readll(){ll x; scanf("%lld", &x); return x; }

int T, n, m;
int a[N], c[N];
struct node{
	double kk;
	int yj, xj;
	bool friend operator < (node a, node b){
		if(a.kk != b.kk) return a.kk > b.kk;
		return a.yj > b.yj;
	}
}w[N];

ll quick(ll x, ll y){
	ll rs = 1ll;
	while(y){
		if(y & 1) (rs *= x) %= mod;
		(x *= x) %= mod;
		y >>= 1;
	}
	return rs;
}

void work(){
	n = read(), m = read();
	for(int i = 1; i <= n; i++) a[i] = read();
	bool f = 0;
	for(int i = 1; i < n; i++) if(a[i] != a[i + 1]) f = 1;
	if(m == 1 || f == 0) return cout << quick(2, n) << '\n', void();
	ll res = 0;
	ll g[n + 3][2 * n + 3];
	for(int t = 0; t < (1 << n); t++){
		for(int j = 1; j <= n; j++){
			if(t & (1 << (j - 1))) c[j] = 2;
			else c[j] = 1;
		}
		for(int i = 1; i <= n; i++) w[i] = {1.0 * a[i] / (1.0 * c[i]), a[i], c[i]};
		sort(w + 1, w + n + 1);
		int las = m;
		ll val = 0;
		for(int i = 1; i <= n; i++){
			if(w[i].xj <= las){
				las -= w[i].xj;
				val += 1ll * w[i].yj;
			}
		}
		memset(g, 0, sizeof g);
		for(int i = 1; i <= n; i++){
			for(int j = 0; j <= min(2 * n, m); j++){
				g[i][j] = g[i - 1][j];
				if(j >= w[i].xj) g[i][j] = max(g[i][j], g[i - 1][j - w[i].xj] + w[i].yj);
			}
		}
		if(g[n][m] == val) res++;
	}
	cout << res << '\n';
}

signed main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	read(); T = read();
	while(T--) work();
	return 0;
}
/*
*/
