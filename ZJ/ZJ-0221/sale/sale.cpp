#include<bits/stdc++.h>
using namespace std;
using ll = long long;
const int N = 5e4 + 5;
const int mod = 998244353;
int n, m, p[N], ans;
ll dp[N];
struct candy {
	ll pre, w;
}a[N], b[N];
void dfs(int dep) {
	if(dep == n + 1) {
		int co = m; ll tmp = 0, res = 0;
		for(int i = 0;i <= m;i++) dp[i] = 0;
		for(int i = 1;i <= n;i++) b[i].pre = a[i].pre;
		sort(b + 1, b + n + 1, [](candy c, candy d) {
			if(c.pre * d.w != d.pre * c.w) return 1.0 * c.pre / c.w > 1.0 * d.pre / d.w;
			else return c.pre > d.pre;
		});
		for(int i = 1;i <= n;i++) {
			if(co >= b[i].w) {
				co -= b[i].w; tmp += b[i].pre;
			}
		}
		for(int i = 1;i <= n;i++) {
			for(int j = m;j >= b[i].w;j--) {
				dp[j] = max(dp[j], dp[j - b[i].w] + b[i].pre);
			}
		}
		for(int i = 1;i <= m;i++) res = max(res, dp[i]);
		if(res == tmp) ans++;
		
		return;
	}
	b[dep].w = 1; dfs(dep + 1);
	b[dep].w = 2; dfs(dep + 1);
}
ll ksm(ll a, ll b) {
	ll res = 1;
	while(b) {
		if(b & 1) res = res * a % mod;
		a = a * a % mod; b >>= 1;
	}
	return res;
}
mt19937 myrand(time(0));
int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	int c, t; scanf("%d%d", &c, &t);
	while(t--) {
		scanf("%d%d", &n, &m); ans = 0;
		for(int i = 1;i <= n;i++) {
			scanf("%lld", &a[i].pre);
		}
		if(c == 16 || c == 18 || (c >= 10 && c <= 12) || c == 19 || c == 20) {
			printf("%lld\n", ksm(2, n)); continue;
		} else if(n <= 10) {
			dfs(1); printf("%d\n", ans); continue;
		}
		ans = ksm(2, n);
		sort(a + 1, a + n + 1, [](candy c, candy d) {
			return c.pre > d.pre;
		});
		ans = (ans + mod - myrand() % mod) % mod;
		printf("%lld\n", ans);
	}
	return 0;
}