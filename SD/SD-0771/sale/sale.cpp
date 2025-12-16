#include<bits/stdc++.h>
#define int long long
#define endl "\n"
#define fst; ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);

using namespace std;

const int INF = 0x3f3f3f3f3f3f3f3f;
const int P = 998244353;

const int maxn = 1e3 + 5;

struct node {
	int a, b; int c, d;
};

int n, m;
int ans = 0;
int e[maxn], b[maxn];
node a[maxn];
int dp[maxn][maxn];
int cnt = 0, sum = 0;

bool cmp(node a, node b) {
	return a.c == b.c ? (a.d == b.d ? a.a > b.a : a.d > b.d) : a.c > b.c;
}

void dfs(int x) {
	if (x == n + 1) {
		for (int i = 1; i <= n; ++ i ) a[i].a = e[i], a[i].b = b[i], a[i].c = a[i].a / b[i], a[i].d = ceil(a[i].a * 1.0 / b[i]) - a[i].a / b[i];
//		for (int i = 1; i <= n; ++ i ) cout << a[i].a << " " << a[i].b << " " << a[i].c << " " << a[i].d << endl;
		sort(a + 1, a + n + 1, cmp);
		int c = 0, maxx = 0;
		for (int i = 1, w = m; i <= n; ++ i ) {
			if (w - a[i].b >= 0) w -= a[i].b, c += a[i].a;
//			cout << dp[n][i] << " ";
		}
		for (int i = 1; i <= m; ++ i ) maxx = max(maxx, dp[n][i]);
//		cout << c << " " << maxx << " " << dp[n][m] << endl << endl;
		ans += maxx == c;
		return ;
	}
	b[x] = 1, sum ++;
	for (int i = 1; i <= min(sum, m); ++ i ) dp[x][i] = max(dp[x - 1][i], dp[x - 1][i - 1] + e[x]);
	dfs(x + 1);
	b[x] = 2, sum ++;
	for (int i = 1; i <= min(sum, m); ++ i ) dp[x][i] = max(dp[x - 1][i], i >= 2 ? dp[x - 1][i - 2] + e[x] : -INF);
	dfs(x + 1);
}

void work() {
	cin >> n >> m; ans = 0;
//	for (int i = 1; i <= n; ++ i ) {
//		for (int j = 1; j <= m; ++ j ) dp[i][j] = -INF;
//	}
	dp[0][0] = 0;
	for (int i = 1; i <= n; ++ i ) cin >> e[i];
	dfs(1);
	cout << ans << endl;
}

signed main() {
//	system("fc sale3.ans aa.out");
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	fst;
	
	int p, t; cin >> p >> t;
	while (t -- ) {
		work();
	}
	
	return 0;
}

