#include <bits/stdc++.h>
using namespace std;

const int maxn = 5010, mod = 998244353;
long long a[maxn], b[maxn], dp[maxn], cnt = 0;
struct node {
	double x;
	int id;
	int y;	
} cost[maxn];
int c, T, n, m;

bool cmp(node a, node b) {
	if(a.x != b.x) return a.x > b.x;
	if(a.y != b.y) return a.y > b.y;
	return a.id < b.id;
}

int qmi(int a, int k, int mod) {
	int ans = 1;
	while(k) {
		if(k & 1) ans = (ans * a) % mod;
		k >>= 1;
		a = (a*a) % mod;
	}
	return ans;
}

void dfs(int x) {
	if(x >= n+1) {
		long long t = m, ans = 0;
		for(int i=1; i<=n; i++) {
			cost[i].x = a[i] * 1.0 / b[i];
			cost[i].id = i;
			cost[i].y = a[i];
//			cout << b[i] << " ";
		}
//		cout << "\n";
		sort(cost+1, cost+n+1, cmp);
		for(int i=1; i<=n; i++) {
			int j = cost[i].id;
			if(t >= b[j]) {
				ans += a[j];
				t -= b[j];
			}
		}
		memset(dp, -0x3f, sizeof(dp));
		dp[0] = 0;
		long long res = 0;
		for(int i=1; i<=n; i++) {
			for(int j=m; j>=b[i]; j--) {
				dp[j] = max(dp[j], dp[j-b[i]]+a[i]);
			}
		}
		for(int i=0; i<=m; i++) {
			res = max(res, dp[i]);
		}
//		cout << res << " " << ans << "\n";
		if(res == ans) {
			++cnt;
		}
		return ;
	} 
	for(int i=1; i<=2; i++) {
		b[x] = i;
		dfs(x+1);
	}
}

int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	cin >> c >> T;
	while(T--) {
		bool flag = 1;
		cin >> n >> m;
		for(int i=1; i<=n; i++) {
			cin >> a[i];
		}
		for(int i=2; i<=n; i++) {
			if(a[i] != a[i-1]) {
				flag = 0;
			}
		}
		if(flag) {
			cout << qmi(2, n, mod) << "\n";
		} else {
			dfs(1);
			cout << cnt << "\n";
			cnt = 0;
		}
	}
	return 0;
}

