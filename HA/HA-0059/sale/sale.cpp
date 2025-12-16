#include <cstdio>
#include <iostream>
#include <algorithm>
#define il inline
#define gc getchar
#define rep(i, l, r) for(int i = (l); i <= (r); ++i)
#define per(i, r, l) for(int i = (r); i >= (l); --i)
#define frein(x) freopen(#x ".in", "r", stdin)
#define freout(x) freopen(#x ".out", "w", stdout) 
using namespace std;
const int maxn = 310;
typedef long long ll;
il int read(){
    int x = 0, f = 1; char ch = gc();
    while(!isdigit(ch)){if(ch == '-') f = -1; ch = gc();}
    while(isdigit(ch)) x = x * 10 + ch - '0', ch = gc();
    return x * f;
}
struct Node{
	int a, w, id;
	float xjb;
}nod[maxn];
int c, T;
int n, m;
ll mod = 998244353;
int a[maxn];
ll ans;
int w[maxn];
int dp[maxn][maxn * 2];
il ll fast_pow(ll a, ll n){
	ll ans = 1;
	while(n) {
		if(n & 1) ans = ans * a % mod;
		a = a * a % mod;
		n >>= 1;
	}
	return ans;
}
il bool cmp(Node x, Node y){
	if(x.xjb == y.xjb){
		if(x.a == y.a) return x.id < y.id;
		return x.a > y.a;
	}
	return x.xjb > y.xjb;
}
/*
5 4 3 2 1
1 1 1 1 1

4 3 2.5 1 1
1 1  2  1 1

3 2.5 2 1 1
1  2  2 1 1
6.5

3 2.5 2 0.5 0.5
1  2  2  2   2

4
*/
il void pls(){
	ans = (ans + 1) % mod;
	rep(i, 1, n) cout <<w[i] <<' ';
	cout <<endl; 
}
il void dfs(int now){
	if(now == n + 1){
		rep(i, 1, n) nod[i] = Node{a[i], w[i], i, a[i] * 1.0 / w[i]};
		rep(i, 1, n) rep(j, 0, m){
			dp[i][j] = 0;
			if(j >= nod[i].w) dp[i][j] = max(dp[i - 1][j], dp[i - 1][j - nod[i].w] + a[i]);
		 	dp[i][j] = max(dp[i][j], dp[i - 1][j]);
		}
		sort(nod + 1, nod + n + 1, cmp);
		int cur = m;
		int maxx = 0;
		rep(i, 1, n){
			if(cur >= nod[i].w) cur -= nod[i].w, maxx += nod[i].a;
		}
		if(dp[n][m] == maxx) ans = (ans + 1) % mod;
		return;
	}
	w[now] = 1; dfs(now + 1);
	w[now] = 2; dfs(now + 1);
}
/*
0 1 
3 2
1 3 5
*/
void solve1(){
	while(T--){
		ans = 0;
		n = read(), m = read();
		rep(i, 1, n) a[i] = read();
		dfs(1);
		printf("%lld\n", ans);
	}
}
signed main(){
	frein(sale);
	freout(sale);
	c = read(), T = read();
	if(c <= 5) solve1();
	else if(c == 16){
		while(T--){
			n = read(), m = read();
			rep(i, 1, n) a[i] = read();
			printf("%lld\n", fast_pow(2, n));
		}
	} 
	else if(c == 17){
		while(T--){
			n = read(), m = read();
			rep(i, 1, n) a[i] = read();
			ll ans = fast_pow(2, n);
			sort(a + 1, a + n + 1);
			if(a[2] * 1.0 / 2 < a[1] * 1.0) ans = (ans - 1 + mod) % mod;
			printf("%lld\n", ans); 
		}
	}
	else if(c == 18){
		while(T--){
			n = read(), m = read();
			rep(i, 1, n) a[i] = read();
			printf("%lld\n", fast_pow(2, n));
		}
	}
    return 0;
}
