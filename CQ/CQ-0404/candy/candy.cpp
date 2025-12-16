#include <bits/stdc++.h>
#define int long long int 
using namespace std;

const int MAXN = 1e5 + 5;
int n;
double m;
struct Node {
	int x, y, s;
}ls[MAXN];

struct P {
	double x;
	int op;
}a[MAXN * 2];

int len, ans;

bool cmp(P a, P b) {
	if (a.x == b.x) return a.op > b.op;
	return a.x < b.x; 
}

signed main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(false); cin.tie(0);
	cin >> n >> m;
	for (int i = 1; i <= n; i++) {
		cin >> ls[i].x >> ls[i].y;
		ls[i].s = ls[i].x + ls[i].y;
		a[++len].x = ls[i].x * 1.0, a[len].op = 1;
		a[++len].x = ls[i].s * 1.0 / 2, a[len].op = 2;
	}
	sort(a + 1, a + 1 + len, cmp);
	for (int i = 1; i <= len; i++) {
		double t = a[i].x * a[i].op;
		if (m < t) continue;
		if (a[i].op == 1) m -= t, ans ++;
		else ans += (int)(m / t * 2), m -= (m / t) * t;
	}
	cout << ans;
	return 0;
}
/*
100 / 15 * 2
12
*/
