#include<bits/stdc++.h>
#define ll long long
#define pii pair<int, int>
#define pll pair<long long, long long>
#define fi first
#define se second
#define int long long
using namespace std;
constexpr int MAXN = 5009, MOD = 998244353;
int c, t, n, m, ans, a[MAXN], val[MAXN];
int qpow(int a, int b, int m) {
	int ret = 1;
	while(b) {
		if(b & 1) {
			ret *= a;
			ret %= m;
		} 
		b >>= 1;
		a *= a;
		a %= m;
	}
	return ret;
}
// subtask 1
int cnt, now_m, id[MAXN], dp[MAXN][MAXN];
void init1() {
	for(int i = 1; i <= n; i++) for(int j = 1; j <= m; j++) dp[i][j] = 0;
	for(int i = 1; i <= n; i++) {
		for(int j = 1; j < val[i]; j++) dp[i][j] = max(dp[i - 1][j], dp[i][j - 1]); 
		for(int j = val[i]; j <= m; j++) dp[i][j] = max(dp[i][j - 1], max(dp[i - 1][j], dp[i - 1][j - val[i]] + a[i]));
	}
}
bool cmp1(int x, int y) {
	if(a[x] * val[y] != a[y] * val[x]) return a[x] * val[y] > a[y] * val[x];
	else if(a[x] != a[y]) return a[x] > a[y];
	else return x < y;
}
void solve1() {
	ans = 0;
	scanf("%lld %lld", &n, &m);
	for(int i = 1; i <= n; i++) scanf("%lld", &a[i]);
	for(int i = 0; i < (1 << n); i++) {
		cnt = 0;
		now_m = m;
		for(int j = 0; j < n; j++) {
			if(i & (1 << j)) val[j + 1] = 2;
			else val[j + 1] = 1;
		}
		init1();
		for(int j = 1; j <= n; j++) id[j] = j;
		sort(id + 1, id + n + 1, cmp1);
		for(int j = 1; j <= n; j++) {
			if(val[id[j]] <= now_m) {
				now_m -= val[id[j]];
				cnt += a[id[j]];
			}
		}
		if(cnt == dp[n][m]) {
			ans++;
			ans %= MOD;
		}
	}
	printf("%lld\n", ans);
}
// subtask 18 A
void solve2() {
	scanf("%lld %lld", &n, &m);
	for(int i = 1; i <= n; i++) scanf("%lld", &a[i]);
	printf("%lld\n", qpow(2, n, MOD));
}
// main 
signed main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	scanf("%lld %lld", &c, &t);
	while(t--) {
		if(c <= 5ll) solve1();
		else if(c == 18) solve2();
		else solve1();
	}
	return 0;
}

/*
O(T(2 ^ n)) 20pts 10:22
*/
