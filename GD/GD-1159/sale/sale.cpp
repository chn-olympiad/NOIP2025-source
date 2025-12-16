#include<bits/stdc++.h>
#define fo(i, a, b) for(int i = (a); i <= (b); i ++)
#define fd(i, a, b) for(int i = (a); i >= (b); i ++)

using namespace std;

namespace Qing_Hyun {
	const int N = 5e3 + 5, _N = 5e2 + 5, Mod = 998244353;

	int n, m, ans;
	int a[N], sum[N];

	void add(int &x, int y) {
		x = x + y;
		if(x >= Mod)
			x -= Mod;
	}

	int qpow(int x, int y) {
		int ret = 0;
		while(y) {
			if(y & 1)
				ret = ret * x % Mod;
			x = x * x % Mod;
			y >>= 1;
		}
		return ret;
	}

	int w[N], id[N];
	bool cmp(int x, int y) {
return a[x] * w[y] == a[y] * w[x] ? a[x] == a[y] ? x < y : a[x] > a[y] : a[x] * w[y] > a[y] * w[x];
	}

	void dfs(int cur) {
		if(cur > n) {
			fo(i, 1, n) {
				id[i]= i;
			}
			sort(id + 1, id + n + 1, cmp);
			int cnt = 0, chk = 0, tot = 0;
			fo(i, 1, n) {
				int cur = w[id[i]];
				if(cnt + cur <= m) {
					cnt += cur;
					chk += a[id[i]];
					tot ++;
				}
			}
			int lst = chk;
			chk = 0, cnt = 0, tot = 0;
			fo(i, 1, n) {
				int cur = w[i];
				if(cnt + cur <= m) {
					cnt += cur;
					chk += a[i];
					tot ++;
				}
			}
			if(chk <= lst)
				ans ++;
			return;
		}
		fo(i, 1, 2) {
			w[cur] = i;
			dfs(cur + 1);
		}
		return;
	}

	void solve() {
		ans = 0;
		cin >> n >> m;
		fo(i, 1, n) {
			cin >> a[i];
		}
		sort(a + 1, a + n + 1, [](int x, int y) {
			return x > y;
		});
		fo(i, 1, n)
		sum[i] = sum[i - 1] + a[i];

		if(a[1] == a[n]) {
			cout << qpow(2, n) << "\n";
			return;
		}

		dfs(1);

		cout << ans << "\n";
		return;
	}

	void main() {
		int id, T;
		cin >> id >> T;
		while(T --) {
			solve();
		}
		return;
	}
}


signed main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);

	Qing_Hyun::main();

	return 0;
}

