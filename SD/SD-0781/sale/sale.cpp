#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int maxn = 1e6 + 10;

ll c, t, n, m, Max, ans;

struct Node {
	double s;
	int x;
	friend bool operator < (Node a, Node b) {
		return a.x > b.x;
	}
}a[maxn], b[maxn];

bool cmp(Node x, Node y) {
	return x.s > y.s;
}
ll sss;
void dfs2(int x, ll sum, ll mm) {
	if(x == n + 1) {
		sss = max(sss, sum);
		return ; 
	}
	if(mm >= a[x].x / a[x].s) dfs2(x + 1, sum + a[x].x, mm - a[x].x / a[x].s);
	dfs2(x + 1, sum, mm);
}

void dfs(int x) {
	if(x == n + 1) {
		for(int i = 1; i <= n; i ++) b[i] = a[i];
		sort(a + 1, a + n + 1, cmp);
		sss = 0;
		dfs2(1, 0, m);
		ll k = m, mex = 0;
		for(int i = 1; i <= n; i ++) {
			if(a[i].x / a[i].s <= k) k -= a[i].x / a[i].s, mex += a[i].x;
		}
		if(mex == sss) {
			ans ++;
		}
		for(int i = 1; i <= n; i ++) a[i] = b[i];
		return ;
	}
	a[x].s = a[x].x;
	dfs(x + 1);
	a[x].s = a[x].x * 0.5;
	dfs(x + 1);
}

int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	cin >> c >> t;
	while(t --) {
		Max = ans = 0;
		cin >> n >> m;
		for(int i = 1; i <= n; i ++) cin >> a[i].x, b[i] = {0, a[i].x};
		sort(a + 1, a + n + 1);
		dfs(1);
		cout << ans << '\n';
	}
	return 0;
}

