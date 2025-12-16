#include <bits/stdc++.h>
#define int long long
#define rep(i, l, r) for (int i = l; i <= r; i++)
#define per(i, l, r) for (int i = l; i >= r; i--)
#define all(x) x.begin(), x.end()
#define pb push_back
#define fi first
#define se second
using namespace std;
bool mBe;
struct candy {
	int x, y;
	candy(int x = 0, int y = 0):x(x), y(y) {}
	bool operator<(const candy rhs) const {
		return x + y < rhs.x + rhs.y;
	}
}c[100010];
bool cmp(candy a, candy b) {
	return a.x < b.x;
}
int vis[100010];
int n, m;
bool mEd;
signed main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	rep (i, 1, n) {
		cin >> c[i].x >> c[i].y;
	}
	sort(c + 1, c + n + 1);
	sort(c + 2, c + n + 1, cmp);
	int tot = c[1].x + c[1].y;
	int ans = m / tot * 2;
	int sum = 0;
	rep (i, 2, n) {
		sum += c[i].x;
		if (sum > m) break;
		ans = max(ans, i - 1 + (m - sum) / tot * 2 + (((m - sum) % tot) >= c[1].x ? 1 : 0));
	}
	cout << ans << "\n";
	// cerr << (&mBe - &mEd) / 1024.0 / 1024.0 << "MB\n";
}
// Passed in 8:54
// A fairly good start
