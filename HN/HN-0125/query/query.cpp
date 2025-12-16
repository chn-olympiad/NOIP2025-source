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
inline void O(ull x){
	//if(x < 0) pc('-'), x = -x;
	if(x < 10) pc(x + '0');
	else O(x / 10), pc(x % 10 + '0');
}
inline void out(ull x, int type = 2){
	O(x);
	if(type == 1) pc(' ');
	if(type == 2) pc('\n');
}
inline void OI(){
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
}
const int N = 5e4 + 10;
int n, a[N], q, sum[N], ans[N];
inline void solve(){
	n = R();
	rep(i, 1, n) a[i] = R(), sum[i] = sum[i - 1] + a[i];
	q = R();
	while(q--){
		int l = R(), r = R();
		rep(i, 1, n) ans[i] = -1e18;
		rep(i, 1, n) rep(len, l, r){
			rep(le, max(1ll, i - len + 1), i){
				int ri = min(n, le + len - 1);
				ans[i] = max(ans[i], sum[ri] - sum[le - 1]);
			}
		}
		ull res = 0;
		rep(i, 1, n) res ^= 1ull * i * ans[i];
		out(res, 2);
	}
}
char Med;
signed main(){
	//clock_t st = clock();
	OI();
	int T = 1;
	//T = R();
	while(T--) solve();
	//cerr << "Run time = " << 1.0 * (clock() - st) / CLOCKS_PER_SEC * 1000 << " ms\n";
	//cerr << "Static memory = " << 1.0 * (&Msta - &Med) / 1024 / 1024 << " MB\n";
	return 0;
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/
