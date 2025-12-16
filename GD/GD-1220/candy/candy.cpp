#include<bits/stdc++.h>
using namespace std;
bool _0;
#define int long long
#define rep(i,j,k) for(int i=(j);i<=(k);i++)
#define per(i,j,k) for(int i=(j);i>=(k);i--)
const int N = 1e5 + 10, INF = 1e18;
int n, m;
int a[N], b[N];
int mi = INF;
int ans, k;
struct Node {
	int x, id;
} c[N];
bool cmp(Node x, Node y) {
	return x.x < y.x;
}
bool _1;
signed main() {
//	freopen("candy6.in", "r", stdin);
//	freopen("candy6.out","w",stdout);
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	rep(i, 1, n) {
		cin >> a[i] >> b[i];
		c[i] = {a[i], i};
		if (mi >= a[i] + b[i]) mi = a[i] + b[i], k = i;
	}
	sort(c + 1, c + 1 + n, cmp);
	for (int i = 2; i <= n; i += 2) {
		if (m >= c[i].x + c[i - 1].x && c[i].x + c[i - 1].x < mi) {
			m -= c[i].x + c[i - 1].x;
			ans += 2;
			c[i].x = b[c[i].id], c[i - 1].x = b[c[i - 1].id];

		}
	}
	ans += m / mi * 2;
	m = m - m / mi * mi;
	sort(c + 1, c + 1 + n, cmp);
	rep(i, 1, n) {
		if (m >= c[i].x) {
			m -= c[i].x;
			ans++;
		} else {
			break;
		}
	}
	cout << ans;
	return 0;
}

