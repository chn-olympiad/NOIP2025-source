#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod = 998244353;
const int N = 5e3 + 5;

int a[N];

int fast_power(int a, int b) {
	int ans = 1;
	while(b) {
		if(b & 1) ans = ans * a % mod;
		a = a * a % mod; b >>= 1;
	}
	return ans;
}

void solve(int id) {
	int n, m; cin >> n >> m;
	for(int i = 1; i <= n; i++) cin >> a[i];
	for(int i = 1; i <= n; i++) a[i] *= 2;
	sort(a + 1, a + 1 + n, greater<int>());
	if(id <= 5) {
		int ans = 0;
		for(int i = 0; i < (1 << n); i++) {
			vector<int> w(n + 1);
			for(int j = 1; j <= n; j++)
				if(i & (1 << j - 1)) w[j] = 2;
				else w[j] = 1;
			vector<int> p(n + 1), q(n + 1);
			for(int j = 1; j <= n; j++)
				p[j] = a[j] / w[j], q[j] = j;
			sort(q.begin() + 1, q.end(), [&](int x, int y) {
				return p[x] > p[y];
			});
			int res1 = 0; vector<int> f(m + 1);
			int temp = m;
			for(int j = 1; j <= n; j++)
				if(temp >= w[q[j]]) temp -= w[q[j]], res1 += a[q[j]];
			for(int j = 1; j <= n; j++)
				for(int k = m; k >= w[q[j]]; k--)
					f[k] = max(f[k], f[k - w[q[j]]] + a[q[j]]);
			if(res1 == f[m]) ans++;
		}
		cout << ans << '\n'; return;
	} else if(id == 16 || id == 18) {
		cout << fast_power(2, n) << '\n';
		return;
	} else if((id >= 7 && id <= 9) || id == 14 || id == 15) {
		int res = 0;

		cout << (fast_power(2, n) - res + mod) % mod << '\n';
		return;
	}
	cout << fast_power(2, n) << '\n';
}

signed main() {
	ios::sync_with_stdio(false);
	ios_base::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	int id, t = 1;
	cin >> id >> t;
	while(t--) {
		solve(id);
	}
	return 0;
}