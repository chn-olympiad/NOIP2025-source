#include <bits/stdc++.h>
#define int long long
#define F(i, a, b) for (int i = (a); i <= (b); ++i)
#define D(i, a, b) for (int i = (a); i >= (b); --i)
#define FIO ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
#define MLE cerr<<fabs(&Med-&Mbe)/1048576.0<<"MB\n";
using namespace std;
const int N = 1e5 + 5;
const int inf = 1e18;
int n, m, ans;
struct V {
	int x, y;
} a[N];
bool cmp(V u, V v) {
	return u.x < v.x;
}
int p = 0, mn = inf;
int calc(int i, int x) {
	int mm = m;
	if (mm < x) return 0;
	mm -= x;
	int cnt = mm / (a[p].x + a[p].y);
	int res = i + cnt * 2;
	mm -= cnt * (a[p].x + a[p].y);
	if (i >= p && mm >= a[p].y) mm -= a[p].y, ++res;
	else if (i < p && mm >= a[p].x) mm -= a[p].x, ++res;
	return res;
}
signed main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	FIO cin >> n >> m;
	F(i, 1, n) cin >> a[i].x >> a[i].y;
	sort(a + 1, a + 1 + n, cmp);
	F(i, 1, n) if (a[i].x + a[i].y < mn) mn = a[i].x + a[i].y, p = i;
	int sum = 0;
	ans = calc(0, 0);
	F(i, 1, n) {
		sum += a[i].x;
		ans = max(ans, calc(i, sum));
	}
	cout << ans << '\n';
	return 0;
}
