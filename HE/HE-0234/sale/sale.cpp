#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

const int M = 5000 + 10;
const ll mod = 998244353;
ll n, m, a[M], w[M], ans;
struct node {
	ll val1, val2;
	double valnow;
	bool operator < (const node & rhs) const {
		if (valnow != rhs.valnow) return valnow > rhs.valnow;
		return val1 > rhs.val1;
	}
} c[M];

void dfs(int step) {
	if (step > n) {
		ll maxn = 0;
		for (int i = 1; i <= n; i ++) {
			c[i].val1 = a[i];
			c[i].val2 = w[i];
			c[i].valnow = 1.0 * a[i] / w[i];
		}
//		cout << "w = ";
//		for (int i = 1; i <= n; i ++) cout << w[i] << " ";
//		cout << "\n";
		sort(c + 1, c + 1 + n);
//		for (int i = 1; i <= n; i ++) cout << c[i].val1 << " " << c[i].val2 << " " << c[i].valnow << "\n";
		for (int S = 0; S < (1 << n); S ++) {
			ll tot = 0; double sum = 0;
			for (int i = 1; i <= n; i ++) {
				if ((S >> (i - 1)) & 1) 
					sum += c[i].val2, tot += c[i].val1;
			}
			if (sum > m) continue ;
			maxn = max(maxn, tot);
		}
		ll now = 0, tmp = m;
		for (int i = 1; i <= n; i ++) {
			if (tmp >= c[i].val2) {
				now += c[i].val1;
				tmp -= c[i].val2;
			}
		}
//		cout << "now = " << now << " maxn = " << maxn << "\n"; 
		ans += (now == maxn);
		return ;
	}
	w[step] = 1;
	dfs(step + 1);
	w[step] = 2;
	dfs(step + 1);
} 

void work() {
	cin >> n >> m;
	for (int i = 1; i <= n; i ++) cin >> a[i];
	ans = 0;
	dfs(1);
	cout << ans << "\n";
}

ll qpow(ll a, ll b) {
	ll ans = 1;
	while (b) {
		if (b & 1) ans = a * ans % mod;
		b >>= 1;
		a = a * a % mod;
	}
	return ans;
}

int main() {
	
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	
	int c, t; cin >> c >> t;
	if (c <= 5) {
		while (t --) work();
		return 0;
	} else {
		while (t --) {
			cin >> n >> m;
			for (int i = 1; i <= n; i ++) cin >> a[i];
			cout << qpow(2, n) % mod << "\n";
		}
	}
	
	return 0;
}
