#include <bits/stdc++.h>
#define int long long
#define IOS ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr)

using namespace std;
using LL = long long;
using pii = pair<int, int>;

constexpr int MAXN = 5e5, INF = 1e9;

int n, m, sum, mn = LONG_LONG_MAX, ans;
struct node {
	int x, y;
	bool operator < (const node &T) const { return x < T.x; }
} a[MAXN+5];

signed main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	IOS;
	cin >> n >> m;
	for (int i = 1; i <= n; ++i) cin >> a[i].x >> a[i].y, mn = min(mn, a[i].x + a[i].y);
	sort(a + 1, a + 1 + n); 
	for (int i = 0; i <= n; ++i) {
		sum += a[i].x;
		if (sum > m) break;
		ans = max(ans, i + (m - sum) / mn * 2);
	}
	cout << ans;
	return 0;
}
/*
2 10
4 1
3 3 

3 15
1 7 
2 3
3 1
*/
