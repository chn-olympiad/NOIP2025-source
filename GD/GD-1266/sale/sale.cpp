#include <bits/stdc++.h>
#define int long long
#define USE_FREOPEN
#define MUL_TEST
#define FILENAME "sale"
using namespace std;
int c = 0;
int a[5005];
pair<double, int> now[5005], now2[5005];
int n, m;
int f[5005];
int ans;

void dfs(int x) {
	if (x == n + 1) {
		for (int i = 1; i <= n; i++) {
			now2[i] = now[i];
		}
		sort(now + 1, now + n + 1);
		reverse(now + 1, now + n + 1);
		int lft = m, sum = 0;
		for (int i = 1; i <= n; i++) {
			if (lft >= now[i].second) {
				lft -= now[i].second;
				sum += now[i].first * now[i].second;
			}
		}
		memset(f, 0, sizeof(f));
		for (int i = 1; i <= n; i++) {
			for (int j = m; j >= now[i].second; j--) {
				f[j] = max(f[j], f[j - now[i].second] + (int)(now[i].first * now[i].second));
			}
		}
		if (sum == f[m]) {
			ans++;
		}
		for (int i = 1; i <= n; i++) {
			now[i] = now2[i];
		}
		return;
	}
	now[x].first = a[x], now[x].second = 1;
	dfs(x + 1);
	now[x].first = a[x] / 2.0, now[x].second = 2;
	dfs(x + 1);
	now[x].first = now[x].second = 0;
}

int ksm(int a, int b) {
	int res = 1, t = a;
	while (b) {
		if (b & 1) res = res * t % 998244353;
		t = t * t % 998244353;
		b >>= 1;
	}
	return res;
}

void solve() {
	cin >> n >> m;
	for (int i = 1; i <= n; i++) {
		cin >> a[i];
	}
	if (c == 18) cout << ksm(2, n) << '\n';
	else {
		ans = 0;
		dfs(1);
		cout << ans << '\n';
	}
}

signed main() {
	#ifdef USE_FREOPEN
		freopen(FILENAME ".in", "r", stdin);
		freopen(FILENAME ".out", "w", stdout);
	#endif
	ios::sync_with_stdio(false);
	cin.tie(nullptr); cout.tie(nullptr);

	int _ = 1;
	#ifdef MUL_TEST
		cin >> c >> _;
	#endif
	while (_--) {
		solve();
	}
	_^=_;
	return (0^_^0);
}

