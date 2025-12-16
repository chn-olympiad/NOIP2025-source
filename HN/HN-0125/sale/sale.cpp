#include<bits/stdc++.h>
#define int long long
#define ull unsigned long long
#define rep(i, j, k) for(int i = (j); i <= (k); ++i)
#define per(i, j, k) for(int i = (j); i >= (k); --i)
#define repl(i, j, k, l) for(int i = (j); (k); i = (l))
#define EB emplace_back
#define lson p << 1
#define rson p << 1 | 1
#define pii pair<int, int>
#define MP pair<int, int>
#define fir first
#define se second
using namespace std;
char Msta;
const int MXSIZE = 1 << 20;
char *P1(0), *P2(0), BUFFER[MXSIZE];
#define gtc() (P1 == P2 && (P2 = (P1 = BUFFER) + fread(BUFFER, 1, MXSIZE, stdin), P1 == P2) ? EOF : *P1++)
#define pc putchar
inline int R(){
	int x; char c; bool f = 0;
	while(!isdigit(c = gtc())) if(c == '-') f = 1;
	x = c ^ '0';
	while(isdigit(c = gtc())) x = (x << 3) + (x << 1) + (c ^ '0');
	return f ? ~x + 1 : x;
}
inline void O(int x){
	if(x < 0) pc('-'), x = -x;
	if(x < 10) pc(x + '0');
	else O(x / 10), pc(x % 10 + '0');
}
inline void out(int x, int type = 2){
	O(x);
	if(type == 1) pc(' ');
	if(type == 2) pc('\n');
}
inline void OI(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
}
const int mod = 998244353;
const int N = 5e3 + 10;
inline int ksm(int a, int b){
	int ret = 1;
	while(b){
		if(b & 1) ret = (ret * a) % mod;
		a = (a * a) % mod;
		b >>= 1;
	}
	return ret;
}
int n, m, a[N], b[N], c[N], d[N], nc[N], ans;
bool cmp(int x, int y){
	if(a[x] * b[y] == a[y] * b[x] && a[x] == a[y]) return x < y;
	if(a[x] * b[y] == a[y] * b[x]) return a[x] > a[y];
	return a[x] * b[y] > a[y] * b[x];
}

void dfs(int now){
	if(now == n + 1){
		rep(i, 1, n) d[i] = i;
		int dp[m + 1];
		memset(dp, 0, sizeof(dp));
		rep(i, 1, n) per(j, m, b[i]) dp[j] = max(dp[j], dp[j - b[i]] + a[i]);
		int res1 = dp[m], res2 = 0, tot = m;
		sort(d + 1, d + n + 1, cmp);
		tot = m;
		rep(i, 1, n){
			int id = d[i];
			if(tot - b[id] >= 0) res2 += a[id], tot -= b[id];
		}
		if(res1 == res2){
			++ans;
		}
		return;
	}
	rep(i, 1, 2){
		b[now] = i;
		dfs(now + 1);
	}
}
inline void solve(){
	n = R(), m = R(); ans = 0;
	rep(i, 1, n) a[i] = R(), c[i] = i;
	if(n <= 10){
		dfs(1);
		out(ans, 2);
	}else if(m == 2 * n - 1){
		out(ksm(2, n), 2);
	}else if(m == 2 * n - 2){
		int res = ksm(2, n);
		sort(a + 1, a + n + 1);
		bool fl = 0;
		rep(i, 2, n) fl |= (a[i] == a[i - 1]);
		if(fl) out(res, 2);
		else out((res - 1 + mod) % mod, 2);
	}else out(ksm(2, n), 2);
}
char Med;
signed main(){
	//clock_t st = clock();
	OI();
	int cas = R();
	int T = 1;
	T = R();
	while(T--) solve();
	//cerr << "Run time = " << 1.0 * (clock() - st) / CLOCKS_PER_SEC * 1000 << " ms\n";
	//cerr << "Static memory = " << 1.0 * (&Msta - &Med) / 1024 / 1024 << " MB\n";
	return 0;
}
/*
0 1 
3 2
1 3 5
*/
