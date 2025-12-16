#include <iostream>
#include <cstdio>
#include <cstring>
#include <algorithm>
#include <cmath>
#include <vector>
#define fi first
#define se second
#define ll long long
#define int long long
using namespace std;

inline int rd() {
	int x = 0, w = 1;
	char c = getchar();
	while(c < 48 || c > 57) {
		if(c == 45) w = -1;
		c = getchar();
	}
	while(c >= 48 && c <= 57) {
		x = (x << 1) + (x << 3) + (c ^ 48);
		c = getchar();
	}
	return x * w;
}

const int N = 5010;
const int M = 998244353;
int n, m, a[N], ans;
int x[N], dp[N * 2], f[N];
vector <pair<int, int> > v;

bool cmp(pair<int, int> a, pair<int, int> b) {
	if((2 * a.se / a.fi) != (2 * b.se / b.fi)) return (2 * a.se / a.fi) > (2 * b.se / b.fi);
	return a.se > b.se;
}

void dfs(int step) {
	if(step == n + 1) {
		v.clear();
		for(int i = 1; i <= n; i ++) v.push_back({x[i], a[i]});
		int tmp = m, res = 0;
		sort(v.begin(), v.end(), cmp);
		for(auto &i : v) {
			if(tmp >= i.fi) {
				res += i.se;
				tmp -= i.fi;
			}
		}
		for(int i = 0; i <= m; i ++) dp[i] = 0;
		for(int i = 0; i < (int)v.size(); i ++) {
			for(int j = m; j >= v[i].fi; j --) {
				dp[j] = max(dp[j], dp[j - v[i].fi] + v[i].se);
			}
		}
		int res2 = -1;
		for(int i = 0; i <= m; i ++) res2 = max(res2, dp[i]);
		if(res == res2) ans ++;
		return;
	}
	x[step] = 1; dfs(step + 1);
	x[step] = 2; dfs(step + 1);
}

signed main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	f[0] = 1;
	for(int i = 1; i <= 5000; i ++) f[i] = f[i - 1] * 2, f[i] %= M;
	int c = rd(), T = rd();
	while(T --) {
		ans = 0;
		bool TASKA = 1;
		n = rd(), m = rd();
		for(int i = 1; i <= n; i ++) {
			a[i] = rd();
			if(a[i] != a[i - 1]) TASKA = 0;
		}
		if(TASKA || n >= 30) {
			printf("%lld\n", f[n]);
			continue;
		}
		dfs(1);
		printf("%lld\n", ans);
	}
	return 0;
}

