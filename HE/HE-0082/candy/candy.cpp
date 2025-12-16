#include <bits/stdc++.h>
using namespace std;

#define endl '\n'
#define file(x) freopen(x".in", "r", stdin), freopen(x".out", "w", stdout);
#define ll long long

const int N = 1e5 + 2;

int n;
ll m, ans;
bitset<N> vis;
struct cand {
	ll x, y;
	int id;
}a[N], b[N];
ll c[N];

bool cmp(cand x, cand y) {
	return x.x < y.x;
}

signed main() {
	file("candy");
	// file("test");
	ios :: sync_with_stdio(0); cin.tie(0); cout.tie(0);
	cin >> n >> m;
	ll t = 1e17, id = -1, ttt;
	for (int i = 1; i <= n; ++ i) {
		cin >> a[i].x >> a[i].y, a[i].id = i;
		if (t > a[i].x + a[i].y) {
			t = a[i].x + a[i].y;
			id = i; ttt = a[i].x;
		} 
		else if (t == a[i].x + a[i].y && a[i].x > ttt) id = i, ttt = a[i].x;
	}
	for (int i = 1; i <= n; ++ i) b[i] = a[i];
	sort(b + 1, b + n + 1, cmp);
	for (int i = 1; i < n; ++ i) {
		if (b[i].x + b[i + 1].x < t && m >= b[i].x + b[i + 1].x) {
			// cout << b[i].x + b[i + 1].x << " " << t << endl;
			ans += 2;
			m -= (b[i].x + b[i + 1].x);
			vis[b[i].id] = vis[b[i + 1].id] = 1;
			++ i;
		} else break;
	}
	ans += (m / t) * 2;
	m %= t;
	cout << m << endl;
	for (int i = 1; i <= n; ++ i) {
		if (vis[i]) c[i] = a[i].y;
		else c[i] = a[i].x;
	}
	sort(c + 1, c + n + 1);
	for (int i = 1; i <= n; ++ i) {
		// cout << c[i] << endl;
		if (m >= c[i]) ++ ans, m -= c[i];
		else break;
	}
	cout << ans;
	return 0;
}
