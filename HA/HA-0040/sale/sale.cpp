#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N = 5e3 + 10, mod = 998244353;
int n, m, ans, a[N], c[N], fac[N], inv[N], f[N << 1];

int qpow(int x, int y){
	int ret = 1;
	while(y){
		if(y & 1) ret = ret * x % mod;
		x = x * x % mod, y >>= 1;
	}
	return ret;
}

void pre(){
	fac[0] = 1;
	for(int i = 1; i < N; ++i) fac[i] = fac[i - 1] * i % mod;
	inv[N - 1] = qpow(fac[N - 1], mod - 2);
	for(int i = N - 2; i >= 0; --i) inv[i] = inv[i + 1] * (i + 1) % mod;
	return;
}

inline int C(int x, int y){
	if(x < y || y < 0) return 0;
	return fac[x] * inv[y] % mod * inv[x - y] % mod;
}

struct node{
	int x, v, op;
	friend bool operator < (node x, node y){
		return x.v > y.v;
	}
}b[N];

void dfs(int x){
	if(x > n){
		for(int i = 1; i <= n; ++i) b[i] = {a[i], a[i] * (3 - c[i]), c[i]};
		sort(b + 1, b + n + 1);
		int now = m, val = 0, val1 = 0;
		for(int i = 1; i <= n; ++i)
			if(now >= b[i].op) now -= b[i].op, val += b[i].x;
		memset(f, -0x3f, sizeof f), f[0] = 0;
		for(int i = 1; i <= n; ++i)
			for(int j = m; j >= b[i].op; --j) f[j] = max(f[j], f[j - b[i].op] + b[i].x);
		for(int j = 0; j <= m; ++j) val1 = max(val1, f[j]);
		if(val == val1) ++ans;
		return;
	}
	c[x] = 1, dfs(x + 1);
	c[x] = 2, dfs(x + 1);
	return;
}

void mian(){
	cin >> n >> m, ans = 0;
	for(int i = 1; i <= n; ++i) scanf("%lld", &a[i]);
	sort(a + 1, a + n + 1, greater<int>()), a[n + 1] = 0;
	if(n <= 20) dfs(1), printf("%lld\n", ans);
	else{
		int ret = 0;
		for(int i = 1; i < n; ++i){
			int pos = 1, pos1 = n + 1;
			for(int j = i + 1; j <= n; ++j){
				if(2 * a[j] <= a[i]) break;
				while(2 * a[j] <= a[pos] && pos < i) ++pos;
				if(i != pos) continue;
				while(a[pos1 - 1] + a[j] < a[i] && pos1 > j) --pos1;
				int tm = m - 2 - (i - pos);
				if(tm < 0) continue;
				int ty = tm - (pos - 1), tx = pos - 1 - ty;
				if(a[pos1] + a[j] < a[i]) ret = (ret + C(pos - 1, tx) * qpow(2, n - pos1 + 1) % mod) % mod;
			}
		}
		printf("%lld\n", ((qpow(2, n) - ret) % mod + mod) % mod);
	}
	return;
}

signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int T = 1, tp = 0;
	cin >> tp >> T, pre();
	while(T--) mian();
	return 0;
}
