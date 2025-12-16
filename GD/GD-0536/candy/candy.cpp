#include <bits/stdc++.h>
#define endl '\n'

using namespace std;

using ll = long long;

const ll N = 1e5 + 5;

int n;
ll m, x[N], minn, ans;

void init() {}

void solve()
{
	cin >> n >> m;
	minn = 1e18;
	for (int i = 1, y; i <= n; ++i)
		cin >> x[i] >> y, minn = min(minn, x[i] + y);
	sort(x + 1, x + n + 1);
	for (int i = 1; i <= n; ++i)
		x[i] += x[i - 1];
	for (int i = 0; i <= n; ++i)
		ans = max(ans, i + (m - x[i]) / minn * 2);
	cout << ans << endl;
}

int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	int _ = 1;
	// cin >> _;
	init();
	while (_--)
		solve();
	return 0;
}