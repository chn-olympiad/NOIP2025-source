#include<bits/stdc++.h>
#define int long long
using namespace std;

const int mod = 998244353;
const int maxn = 5e3+5;
int a[maxn];
int dp[maxn];
int k[maxn];
bool vis[maxn];
int n, m;
int cnt;
int fac[maxn];
int inv[maxn];

struct Node{
	int v, c, id;
	bool operator < (const Node &o) const {
		if (v*o.c != o.v*c) return v*o.c > o.v*c;
		if (v != o.v) return v > o.v;
		return id < o.id;
	}
}node[maxn];

void dfs (int dis) {
	if (dis > n) {
		for (int i=1; i<=n; i++) {
			node[i].v = a[i];
			node[i].c = k[i];
		}
		sort(node+1, node+1+n);
		int ans = 0;
		int x = m;
		for (int i=1; i<=n; i++) {
			if (x >= node[i].c) {
				ans += node[i].v;
				x -= node[i].c;
			}
		}
		vis[0] = 1;
		for (int i=1; i<=m; i++) dp[i] = vis[i] = 0;
		for (int i=1; i<=n; i++) {
			for (int j=m; j>=node[i].c; j--) {
				if (vis[j-node[i].c]) {
					dp[j] = max(dp[j], dp[j-node[i].c]+node[i].v);
					vis[j] = 1;
				}
			}
		}
		int sum = 0;
		for (int i=1; i<=m; i++) {
			sum = max(sum, dp[i]);
		}
		if (sum == ans) {
			for (int i=1; i<=n; i++) {
				cout << k[i] << ' ';
			}
			cout << '\n';
			cnt++;
		}
		return;
	}
	k[dis] = 1;
	dfs(dis+1);
	k[dis] = 2;
	dfs(dis+1);
	k[dis] = 0;
}

int qpow (int a, int b) {
	int ans = 1;
	while (b) {
		if (b & 1) ans = ans * a % mod;
		a = a * a % mod;
		b >>= 1;
	}
	return ans;
}

int C (int n, int m) {
	if (n < m) return 0;
	return fac[n]*inv[m]%mod*inv[n-m]%mod;
}


signed main () {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	int c, t;
	cin >> c >> t; 
	while (t--) {
		cin >> n >> m;
		for (int i=1; i<=n; i++) cin >> a[i];
		if (n<=10) {
			cnt = 0;
			for (int i=1; i<=n; i++) {
				node[i].v = a[i];
				node[i].id = i;
			} 
			dfs(1);
			cout << cnt << '\n';
			continue;
		}
		if (m == 2*n-1 || m == 1 || m == 2*n-2) {
			cout << qpow(2, n) << '\n';
			continue;
		}
		sort(a+1, a+1+n);
		if (m == 2) {
			int ans = qpow(2, n-1);
			for (int i=n-1; i>=1; i--) {
				if (a[i] <= a[n]/2) {
					ans = (ans+qpow(2, i))%mod;
					break;
				}
				int dis = lower_bound(a+1, a+1+n, a[n]-a[i])-a-1;
				if (dis < i) {
					ans = (ans+qpow(2, i-1)-qpow(2, dis)+mod)%mod;
				} else {
					break;
				}
				ans %= mod;
			}
			cout << ans%mod << '\n';
			continue; 
		}
		if (a[1] == a[n]) {
			cout << qpow(2, n) << '\n';
			continue;
		}
		if (a[1] > (int)5e8) {
			int ans = 1;
			for (int i=1; i<=n; i++) {
				if (i%2 == m%2 || i>=m) {
					ans += C(n, i);
				} else {
					int x = (m-i)/2+i-1, y = i-1;
					if (x!=y) ans++;
					ans += C(x, y);
				}
				ans %= mod;
			}
			cout << ans << '\n';
			continue;
		}
		cnt = 0;
		for (int i=1; i<=n; i++) {
			node[i].v = a[i];
			node[i].id = i;
		} 
		dfs(1);
		cout << cnt << '\n';
	}
}
