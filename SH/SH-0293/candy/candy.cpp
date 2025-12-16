#include<bits/stdc++.h>
using namespace std;

#define int long long
const int MAX_N = 1e5 + 10, N = 4000;
const int INF = 1e18;

int n, m;
int x[MAX_N], y[MAX_N];
int f[10010];

void solve1() {
	for (int i = 1; i <= n; i++) {
		for (int j = x[i] + y[i]; j <= m; j++)
			f[j] = max(f[j], f[j - x[i] - y[i]] + 2);
		for (int j = m; j >= x[i]; j--)
			f[j] = max(f[j], f[j - x[i]] + 1);
	}
	cout << f[m] << "\n";
}

bool check2() {
	for (int i = 1; i <= n; i++)
		if (x[i] < y[i]) return false;
	return true;
}

void solve2() {
	int mn = INF, ans = 0;
	for (int i = 1; i <= n; i++)
		mn = min(mn, x[i] + y[i]);
	ans += (m / mn) * 2; m -= (m / mn) * mn;
	
	sort(x + 1, x + n + 1);
	for (int i = 1; i <= n; i++)
		if (m >= x[i]) m -= x[i], ans++;
	cout << ans << "\n";
}

void solve3() {
	for (int i = 1; i <= N; i++) f[i] = INF;
	for (int i = 1; i <= n; i++) {
		for (int j = 2; j <= N; j++)
			f[j] = min(f[j], f[j - 2] + x[i] + y[i]);
		for (int j = N; j >= 1; j--)
			f[j] = min(f[j], f[j - 1] + x[i]);
	}
	for (int i = N; i >= 0; i--)
		if (f[i] <= m) {
			cout << i << "\n";
			break;
		}
}

signed main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin.tie(0)->sync_with_stdio(0);
	cin >> n >> m;
	for (int i = 1; i <= n; i++)
		cin >> x[i] >> y[i];
	if (m <= 10000) solve1();
	else if (check2()) solve2();
	else solve3();
	return 0;
}
