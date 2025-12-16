#include <bits/stdc++.h>
#define int long long
#define mod 998244353
#define lu_ye_zhu_wo_po_ding 924924924
using namespace std;

int T, zxyly924, n, m, a[5005], b[5005], dp[5005][5005];
int maxcnt;

struct candy {
	int aa, ww, cc;
}c[5005];

int power(int a, int b, int p) {
	int res = 1;
	for(;b;b >>= 1) {
		if(b & 1) res = res * a % p;
		a = a * a % p;
	}
	return res;
}

bool cmp(candy c1, candy c2) {
	if(c1.cc != c2.cc) return c1.cc > c2.cc;
	else return c1.aa > c2.aa;
}

void check() {
	for(int i = 1;i <= n;i ++) {
		c[i] = {a[i], b[i], a[i] * 2 / b[i]};
	}
	sort(c + 1, c + n + 1, cmp);
	int tot = m, cnt = 0, sum = 0;
	for(int i = 1;i <= n;i ++) {
		if(tot < c[i].ww) continue;
		tot -= c[i].ww; cnt ++; sum += c[i].aa;
	}
	for(int i = 1;i <= n;i ++) {
		for(int j = 1;j <= n;j ++) {
			dp[i][j] = 0;
		}
	}
	for(int i = 1;i <= n;i ++) {
		for(int j = m;j >= 1;j --) {
			if(j >= c[i].ww)dp[i][j] = max(dp[i - 1][j], dp[i - 1][j - c[i].ww] + c[i].aa);
			else dp[i][j] = dp[i - 1][j];
		}
	}
	int sum2 = 0;
	for(int i = 0;i <= m;i ++) {
		sum2 = max(sum2, dp[n][i]);
	};
	if(sum == sum2) {
		maxcnt = (maxcnt + 1) % mod;
	}
}

void dfs(int x) {
	if(x > n) {
		check();
		return;
	}
	b[x] = 1; dfs(x + 1);
	b[x] = 2; dfs(x + 1);
}

signed main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout); 
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin >> zxyly924 >> T;
	while(T --) {
		maxcnt = 0;
		cin >> n >> m;
		for(int i = 1;i <= n;i ++) {
			cin >> a[i];
		}
		if(zxyly924 == 18) {
			cout << power(2, n, mod) << "\n";
			continue;
		}
		dfs(1);
		cout << maxcnt << "\n";
	}
	return 0;
}//10:55 da wan 20pts
//zhong jian du zi tong le 30min zuo you
//12:28 da wan xing zhi
