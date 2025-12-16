#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define rep(i, l, r) for (int i = l; i <= (r); ++i)
#define per(i, r, l) for (int i = r; i >= (l); --i)
#define req(i, l, r) for (int i = l; i < (r); ++i)
#define qer(i, r, l) for (int i = r; i > (l); --i)
const int N = 5002, mod = 998244353;
int idx, T, n, m, a[N], pw2[N], c[N][N], w[N];
ll dp[N << 1];
struct node {
	int x, w, val;
} b[N];
int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr), cout.tie(nullptr);
	n = 5000;
	pw2[0] = 1;
	rep(i, 1, n) pw2[i] = (ll)pw2[i - 1] * 2 % mod;
	rep(i, 0, n) c[i][0] = 1, c[i][1] = i, c[i][i] = 1;
	rep(i, 2, n) req(j, 2, i) c[i][j] = (ll)(c[i - 1][j - 1] + c[i - 1][j]) % mod;
	cin >> idx >> T;
	while (T--) {
		cin >> n >> m;
		rep(i, 1, n) cin >> a[i];
		//sort(a + 1, a + n + 1, greater<int>());
		if (n <= 10) {
			int ans = 0;
			int state = (1 << n) - 1;
			rep(s, 0, state) {
				rep(i, 1, n) w[i] = ((s >> i - 1) & 1) + 1;
				rep(i, 1, n) b[i] = {a[i], w[i], 2 * a[i] / w[i]};
				memset(dp + 1, 0, m << 3);
				rep(i, 1, n) per(j, m, b[i].w) dp[j] = max(dp[j], dp[j - b[i].w] + b[i].x);
				sort(b + 1, b + n + 1, [](const node& p, const node& q) {
					return p.val != q.val ? p.val > q.val : p.x > q.x;
				});
				int res = m;
				ll sum = 0;
				for(int i = 1; i <= n && res; ++i)
					if (res >= b[i].w) res -= b[i].w, sum += b[i].x;
				ans += dp[m] == sum;
			}
			cout << ans << '\n';
			continue;
		}
		cout << pw2[n] << '\n';
	}
	return 0;
}
/*
g++ -o sale sale.cpp -std=c++14 -O2 -static
./sale
diff sale.out sale3.ans -Bb
*/