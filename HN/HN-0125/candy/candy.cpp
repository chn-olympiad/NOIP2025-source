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
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
}
const int N = 1e5 + 10;
struct C{
	int a, b;
}c[N];
int n, m, b[N];
inline void solve(){
	n = R(), m = R();
	int mn = 1e15, id = 0;
	rep(i, 1, n) c[i] = {R(), R()};
	rep(i, 1, n){
		if(mn > c[i].a + c[i].b) mn = c[i].a + c[i].b, id = i;
		else if(mn == c[i].a + c[i].b){
			if(c[i].b - c[i].a > c[id].b - c[id].a) id = i;
		}
	}
	int ans = m / mn * 2, rem = m % mn;
	rep(i, 1, n) b[i] = id == i ? 1e9 : c[i].a;
	sort(b + 1, b + n + 1);
	int now = 1, res = ans, rem2 = ans;
	rep(i, 1, n - 1){
		if(rem - b[i] >= 0) ans++, rem -= b[i];
		else if(rem2 > 0){
			if(now == 0){
				--rem2; rem += c[id].a;
				 ans--, now ^= 1;
			}
			int need = b[i] - rem;
			if(need > 0){
				int tot = need / mn;
				if(rem2 - tot * 2 >= 0){
					rem2 -= tot * 2, ans -= tot * 2; rem += mn * tot;
				}
			}
			while(rem2 > 0 && rem - b[i] < 0){
				--rem2; rem += now ? c[id].b : c[id].a;
				 ans--, now ^= 1;
			}
			if(rem - b[i] >= 0) ++ans, rem -= b[i];
		}
		res = max(res, ans);
	}
	out(res, 2); 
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
3 15 
1 7
2 3
3 1
*/
