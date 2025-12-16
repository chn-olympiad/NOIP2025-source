#include <bits/stdc++.h>
using namespace std;
char *pa, *pb, buf[1000000];
#define int long long
#define db double
#define nc() (pa==pb && (pb=(pa=buf)+fread(buf,1,1000000,stdin),pa==pb)?EOF:*pa++)
inline int in() { int x=0,f=1;char c=nc();while(!isdigit(c))f*=c==45?-1:1,c=nc();while(isdigit(c))x=(x<<1)+(x<<3)+(c^48),c=nc();return x*f; }

const int N = 5e3+5, M = 998244353;

int c, T, n, V, dp[2*N][N], res = 0, jc[N], njc[N], w[N];
struct thing { int v, w; inline bool operator < (thing t) { return (db)w/v == (db)(t.w)/(t.v) ? w > t.w : (db)w/v > (db)(t.w)/(t.v); }} ts[N], tc[N];
bool A = 1, B = 1;

int check() 
{
	for (int i = 0; i <= V; ++i) for (int t = 0; t <= n; ++t) dp[i][t] = 0;
	int r = 0, m = V; 
	for (int t = 1; t <= n; ++t) tc[t] = ts[t];
	sort(tc+1, tc+n+1);
	for (int t = 1; t <= n; ++t) 
		for (int i = 1; i <= V; ++i) if (i >= tc[t].v) dp[i][t] = max(dp[i][t-1], dp[i-tc[t].v][t-1] + tc[t].w); else dp[i][t] = dp[i][t-1];
	for (int t = 1; t <= n; ++t) {
		if (m >= tc[t].v) m -= tc[t].v, r += tc[t].w;
		if (m == 0) break;
	}
	return r == dp[V][n];
}

void dfs(int t) {
	if (t == n + 1) {
		res += check();
		return; 
	}
	ts[t].v = 1; dfs(t+1); ts[t].v = 2; dfs(t+1);
}

inline int qpow(int a, int b) { int r = 1; for ( ; b; (r *= b&1 ? a : 1) %= M, (a *= a) %= M, b >>= 1); return r; }

inline int C(int m, int n) { return jc[n] * njc[m] % M * njc[n-m] % M; }

signed main() 
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	jc[0] = 1; for (int i = 1; i < N; ++i) jc[i] = jc[i-1] * i % M;
	njc[0] = njc[1] = 1, njc[2] = qpow(2, M-2); for (int i = 3; i < N; ++i) njc[i] = njc[i-1] * qpow(i, M-2) % M;
	c = in(), T = in(); while (T--) {
		n = in(), V = in(), res = 0, A = 1; for (int i = 1; i <= n; ++i) ts[i].w = in(), w[i] = ts[i].w, A &= i == 1 || ts[i].w == ts[i-1].w, B &= ts[i].w > 5e8;
		if (A) res = qpow(2, n);
		else if (B) {
			res = qpow(2, n);
			sort(w+1, w+n+1);
			for (int i = 1; i <= n - V + 1; ++i) for (int j = max(i+1, n-V+2); j <= n; ++j) if (w[i] < w[j]) (res -= C(V-2-n+j, j-i-1)) %= M;
			if (V % 2 == 0) for (int j = 2; j <= n; ++j) if (w[j] == w[n+1-V/2]) { (res -= j - 1) %= M; break; }
		}
		else dfs(1);
		printf("%lld\n", (res+M)%M);
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}

//AFO
//Hope we will meet again in the tower.
