#include <bits/stdc++.h>
using namespace std;
const int N = 5005;
const int M = 10005;
int mod = 998244353;
int c, T;
int n, m;
long long a[N];
int w[N];
int id[N];
long long dp[N];
long long fnl, ans;	
bool cmp (int x, int y) {
	if (a[x]*w[y] == a[y]*w[x]) {
		return a[x] > a[y];
	}
	return a[x]*w[y] > a[y]*w[x];
}
void sol () {
	for (int i = 1; i <= n; i ++) {
		id[i] = i;
	}
	sort (id + 1, id + n + 1, cmp);
	ans = 0; int mm = m;
	for (int i : id) {
		if (mm >= w[i]) {
			mm -= w[i];
			ans += a[i];
		}
	}
	fill (dp + 1, dp + m + 1, 0);
	for (int i = 1; i <= n; i ++) {
		for (int j = m;  j >= w[i]; j --) {
			dp[j] = max(dp[j], dp[j-w[i]] + a[i]);
		}
	}
	if (ans >= dp[m]) fnl ++, fnl %= mod;
}
void dfs (int f) {
	if (f == n + 1) {
		sol();
		return;
	}
	w[f] = 1;
	dfs (f + 1);
	w[f] = 2;
	dfs (f + 1);
}
int main () {
	freopen ("sale.in", "r", stdin);
	freopen ("sale.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	cin >> c >> T;
	while (T --) {
		cin >> n >> m;
		bool pd = 1;
		for (int i = 1; i <= n; i ++) {
			cin >> a[i]; 
			if (a[i]!=a[i-1] && i > 1) pd = 0;
		}
		if (n > 40 && pd) {
			ans = 1ll;
			for (int i = 1; i <= n; i ++) {
				ans *= 2;
				ans %=mod;
			}
			cout << ans << "\n";
		}
		else {
			fnl = 0;
			dfs(1);
			cout << fnl << "\n";
		}
	}
	return 0;
}

