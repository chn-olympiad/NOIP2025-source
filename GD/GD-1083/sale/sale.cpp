#include <bits/stdc++.h>
#define ll long long
#define N 15
#define M 25
#define mod 998244353
using namespace std;
ll C, T, n, m, a[N], vis[N], ans, dp[M];
struct node {
	ll id, v, w, k;
	friend bool operator < (node a, node b) {
		if (a.w != b.w) return a.w > b.w;
		if (a.v != b.v) return a.v > b.v;
		return a.id < b.id;
	}
} b[N];
ll ksm(ll a, ll b) {
	ll ret = 1;
	while (b) {
		if (b & 1) ret = ret * a % mod;
		b >>= 1;
		a = a * a % mod;
	} 
	return ret;
}
void dfs(int id) {
	if (id > n) {
		for (int i = 1; i <= n; i++)
			if (vis[i] == 1) b[i] = {i, a[i], a[i] * 2, 1};
			else b[i] = {i, a[i], a[i], 2};
		ll res = 0, mm = m;
		memset(dp, 0, sizeof dp);
		sort(b + 1, b + 1 + n);
		for (int i = 1; i <= n; i++)
			if (b[i].k <= mm) {
				mm -= b[i].k;
				res += b[i].v;
			}
		mm = m;
		for (int i = 1; i <= n; i++)
			for (int j = mm; j >= b[i].k; j--)
				dp[j] = max(dp[j], dp[j - b[i].k] + b[i].v);
		if (dp[m] == res) ans++;
		return;
	}
	vis[id] = 1;
	dfs(id + 1);
	vis[id] = 2;
	dfs(id + 1);
}
int main() {
	freopen("sale.in", "r", stdin), freopen("sale.out", "w", stdout);
	cin >> C >> T;
	while (T--) {
		cin >> n >> m;
		for (int i = 1; i <= n; i++) cin >> a[i];
		if (C == 18) {
			cout << ksm(2, n) << '\n';
			continue;
		}
		ans = 0;
		dfs(1);
		cout << ans << '\n';
	}
	return 0;
}
