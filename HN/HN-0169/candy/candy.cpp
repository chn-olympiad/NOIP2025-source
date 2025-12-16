#include <bits/stdc++.h>
using namespace std;
#define pb push_back
#define all(x) x.begin (), x.end ()
#define ott(i,l,r) for (int i = (l); i <= (r); i ++)
#define tto(i,l,r) for (int i = (r); i >= (l); i --)
mt19937 rd (random_device {}());
typedef long long ll;
const int N = 1e6 + 110;
int n; ll m;
struct node {
	int x, y;
} a[N];
priority_queue <pair <int, int> > q;
void sol () {
	cin >> n >> m;
	int mi = INT_MAX;
	ott (i, 1, n) {
		cin >> a[i].x >> a[i].y;
		mi = min (a[i].x + a[i].y, mi);
	}
	sort (a + 1, a + 1 + n, [&](node x, node y) {
		return x.x < y.x;
	});
	ll sum = 0, ans = m / mi * 2ll;
	ott (i, 1, n) {
		sum += a[i].x;
		if (sum > m) break;
		ans = max ((m - sum) / mi * 2ll + i, ans);
	}
	cout << ans << '\n';
}
int main () {
	freopen ("candy.in", "r", stdin);
	freopen ("candy.out", "w", stdout);
	int T = 1;
	while (T --) sol ();
	return 0;
}