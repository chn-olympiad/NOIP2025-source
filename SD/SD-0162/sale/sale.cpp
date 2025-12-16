#include <bits/stdc++.h>

using namespace std;

inline int rd() {
	int x = 0, w = 1;
	char ch = 0;
	while (ch < '0' || ch > '9') {
		if (ch == '-')
			w = -1;
		ch = getchar();
	}
	while (ch >= '0' && ch <= '9') {
		x = (x << 3) + (x << 1) + (ch - '0');
		ch = getchar();
	}
	return x * w;
} 

int c, t, n, m;

using ll = long long;

#define maxn 5005

ll a[maxn];

#define mod 998244353

namespace sub1 {
	int w[maxn];
	
	struct node {
		ll xjb, aa, id;
	} cc[maxn];
	
	bool cmp(node x, node y) {
		if (x.xjb != y.xjb)
			return x.xjb > y.xjb;
		if (x.aa != y.aa)
			return x.aa > y.aa;
		return x.id < y.id;
	}
	
	ll ans = 0;
	
	ll dp[100][100];
	
	void dfs(int u) {
		if (u > n) {
			for (int i = 1; i <= n; ++i) {
				if (w[i] == 1) 
					cc[i].xjb = a[i] * 2;
				else
					cc[i].xjb = a[i];
				cc[i].aa = a[i];
				cc[i].id = i;
			}	
			sort(cc + 1, cc + n + 1, cmp);
			ll res = 0;
			ll mm = m;
			for (int i = 1; i <= n; ++i) {
				if (mm >= w[cc[i].id]) {
					mm -= w[cc[i].id];
					res += cc[i].aa;
				}
			}
			for (int i = 0; i <= n; ++i)
				for (int j = 0; j <= m; ++j)
					dp[i][j] = -100000;
			dp[0][0] = 0;
			for (int i = 1; i <= n; ++i) {
				for (int j = 0; j <= m; ++j) {
					dp[i][j] = max(dp[i][j], dp[i - 1][j]);
					if (j - w[i] >= 0)
						dp[i][j] = max(dp[i][j], dp[i - 1][j - w[i]] + a[i]);
				}
			}
			ll rs = 0;
			for (int i = 0; i <= m; ++i)
				rs = max(rs, dp[n][i]);
			if (rs == res) {
				++ans;
				ans %= mod;
			}
			return;
		}
		w[u] = 1;
		dfs(u + 1);
		w[u] = 2;
		dfs(u + 1);
		w[u] = 0;
	}
	
	void sol() {
		ans = 0;
		dfs(1);
		printf("%lld\n", ans); 
		return;
	}
}

namespace sub2 {
	void sol() {
		
		return;
	}
}

namespace sub3 {
	ll ksm(ll a, ll b) {
		ll ans = 1;
		while (b) {
			if (b & 1)
				ans = (ans * a) % mod;
			a = (a * a) % mod;
			b >>= 1ll;
		}
		return ans;
	}
	
	void sol() {
		printf("%lld\n", ksm(2, n));
		return;
	}
}

int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	c = rd();
	t = rd();
	while (t--) {
		n = rd();
		m = rd();
		bool fl1 = 1;
		for (int i = 1; i <= n; ++i) {
			a[i] = rd();
			if (i > 1 && a[i] != a[i - 1])
				fl1 = 0;
		}
		if (n <= 10)
			sub1 :: sol();	
		else if (fl1)
			sub3 :: sol();
	}
	return 0;
} 

/*
0 1
3 2
1 3 5

0 1
5 8
220765287 220765287 385102324 274559302 441530574
*/

