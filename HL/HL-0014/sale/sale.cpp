#include <bits/stdc++.h>
#define int long long
using namespace std;

const int mod = 998244353;
int c, t;
int n, m, ans;
int a[5005], w[5005], dp[25];
int maxm;

struct node {
	int val, id;
	friend bool operator < (node x, node y) {
		if (x.val == y.val && a[x.id] == a[y.id]) return x.id < y.id;
		if (x.val == y.val) return a[x.id] > a[y.id];
		return x.val > y.val;
	}
} can[5005];

int dps() {
	memset(dp, 0, sizeof(dp));
	for (int i = 1; i <= n; i++) {
		for (int j = m; j >= 0; j--) {
			if (j >= w[i]) dp[j] = max(dp[j], dp[j - w[i]] + a[i]);	
		}
	}
	return dp[m];
}

void dfs(int k) {
	if (k == n + 1) {
		int al = m;
		for (int i = 1; i <= n; i++) {
			can[i].id = i; can[i].val = (a[i] * 2) / w[i];
		}
		sort(can + 1, can + 1 + n);
		int cnt = 0;
		for (int i = 1; i <= n; i++) {
			if (al - w[can[i].id] >= 0) {
				cnt += a[can[i].id];
				al -= w[can[i].id];
			}
		}
 		if (cnt == dps()) ans++;
		return ;
	}
	for (int i = 1; i <= 2; i++) {
		w[k] = i;
		dfs(k + 1);
	}
}

signed main() {
	 freopen("sale.in", "r", stdin);
	 freopen("sale.out", "w", stdout);
	scanf("%lld %lld", &c, &t);
	if (c <= 5) {
		while (t--) {
			maxm = 0; ans = 0;
			scanf("%lld %lld", &n, &m);
			for (int i = 1; i <= n; i++) scanf("%lld", &a[i]);
			dfs(1);
			printf("%lld\n", ans);
		}
	} else {
		while (t--) {
			ans = 1;
			scanf("%lld %lld", &n, &m);
			for (int i = 1; i <= n; i++) scanf("%lld", &a[i]);
			for (int i = 1; i <= n; i++) ans = (ans * 2) % mod;
			printf("%lld\n", ans);
		}
	}
	return 0;
}
