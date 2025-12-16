#include <bits/stdc++.h>
#define int long long
#define pb push_back
#define sz size
#define fi first
#define se second
#define mem(x, y) memset(x, y, sizeof(x))
#define all(x) x.begin(), x.end()
#define pii pair<int, int>

using namespace std;

const int N = 1e4 + 5;
const int mod = 998244353;

int c, T, n, m, a[N], f[2][N][2], pw[N], dp[30];
struct node {
	int x, y;
	bool operator <(const node &a) const {
		return 1.0 * x / y != 1.0 * a.x / a.y ? 1.0 * x / y > 1.0 * a.x / a.y : x > a.x;
	}
}w[N];

void solve1() {
	int ans = 0;
	for (int s = 0; s < 1 << n; s++) {
		for (int i = 1; i <= n; i++)
			if (s >> (i - 1) & 1) w[i] = {a[i], 1};
			else w[i] = {a[i], 2};
		sort(w + 1, w + n + 1);
		int cur = 0, ret = 0;
		for (int i = 1; i <= n; i++) {
			if (cur + w[i].y <= m) {
				cur += w[i].y;
				ret += w[i].x;
			}			
		}
		mem(dp, 0);
		for (int i = 1; i <= n; i++)
			for (int j = m; j >= w[i].y; j--) dp[j] = max(dp[j], dp[j - w[i].y] + w[i].x);
		if (dp[m] == ret) ans++;
	}
	cout << ans << '\n';
}

void solve2() {
	pw[0] = 1;
	for (int i = 1; i <= n; i++) cin >> a[i], pw[i] = pw[i - 1] * 2 % mod;;
	sort(a + 1, a + n + 1); a[n + 1] = 0;
	f[0][0][0] = f[0][0][1] = 1;
	int ans = 0;
	for (int i = 1; i <= n; i++) {
		for (int j = 0; j <= m; j++) f[i & 1][j][0] = f[i & 1][j][1] = 0;
		for (int j = 0; j <= m; j++)
			for (int x = 0; x < 2; x++)
				for (int y = 0; y < 2; y++) {
					if (j - x - 1 >= 0) f[i & 1][j][x] = (f[i & 1][j][x] + f[(i - 1) & 1][j - x - 1][y]) % mod;
				}
		for (int j = 0; j <= m; j++) {
			int t = m - j;
			if (i + t >= n) ans = (ans + f[i & 1][j][1]) % mod;
			else if (i + t == n - 1) {
				if (a[n] * 2 <= a[i]) ans = (ans + f[i & 1][j][1]) % mod;
			} else {
				if (!(a[i + t] > a[i] * 2 && a[i + t] + a[i + t + 1] < a[i])) ans = (ans + f[i & 1][j][1]) % mod;
			}
		}
		// ans = (ans + f[i & 1][m][0] * pw[n - i] % mod) % mod; 
	}
	cout << ans << '\n';
}

void solve() {
	cin >> n >> m;
	if (n <= 10) solve1();
	else solve2();
}

signed main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);

	cin >> c >> T;
	while (T--) solve();
	return 0;
}