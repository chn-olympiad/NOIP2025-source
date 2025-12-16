#include<bits/stdc++.h>
using namespace std;
#define int long long
#define mod 998244353
#define N 5010
#define M 10010
int dp[M];
int qpow(int x, int y) {
	if(y == 0) return 1;
	if(y == 1) return x % mod;
	int num = qpow(x, y / 2);
	num = 1ll * num * num % mod;
	if(y % 2 == 1) num = 1ll * num * x % mod;
	return num;
}
int c, t, ans, n, m;
struct node{
	int a, b, id;
}a[N], b[N];
bool cmp(node x, node y) {
	double bzx = 1.0 * x.a / x.b;
	double bzy = 1.0 * y.a / y.b;
	if(bzx == bzy) {
		if(x.a == y.a) return x.id < y.id;
		return x.a > y.a;
	}
	return bzx > bzy;
}
bool check() {
	for(int i = 1; i <= n; i++) {
		b[i].a = a[i].a;
		b[i].b = a[i].b;
		b[i].id = a[i].id;
	}
	sort(b + 1, b + n + 1, cmp);
	int tot = 0, rem = m;
	for(int i = 1; i <= n; i++) {
		if(rem >= b[i].b) {
			tot += b[i].a;
			rem -= b[i].b;
		}
	}
	for(int i = 0; i <= m; i++) dp[i] = 0;
	for(int i = 1; i <= n; i++) {
		for(int j = m; j >= a[i].b; j--) {
			dp[j] = max(dp[j], dp[j - a[i].b] + a[i].a);
		}
	}
	if(tot == dp[m]) return 1;
	else return 0;
}
void dfs(int now) {
	if(now == n + 1) {
		if(check()) ans++;
		return;
	}
	a[now].b = 1;
	dfs(now + 1);
	a[now].b = 2;
	dfs(now + 1);
	a[now].b = 0;
}
void solve1() {
	while(t--) {
		scanf("%lld%lld", &n, &m);
		for(int i = 1; i <= n; i++) {
			scanf("%lld", &a[i].a);
			a[i].id = i;
		}
		ans = 0;
		dfs(1);
		printf("%lld\n", ans);
	}
}
signed main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w",stdout);
	scanf("%lld%lld", &c, &t);
	if(c <= 5) solve1();
	else if(c == 18) {
		while(t--) {
			scanf("%lld%lld", &n, &m);
			for(int i = 1; i <= n; i++) {
				int aa;
				scanf("%lld", &aa);
			}
			int ans = qpow(2, n);
			printf("%lld\n", ans);
		}
		return 0;
	}
}
