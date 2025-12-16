#include <bits/stdc++.h>
using namespace std;

#define int long long
const int MAXN = 1e5 + 10;

int n, m;
struct Node {
	int x, y;
}a[MAXN];
vector<Node> v;

signed main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);

	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);

	cin >> n >> m;
	for (int i = 1; i <= n; i++) {
		cin >> a[i].x >> a[i].y;
		v.push_back({a[i].x, 1});
		v.push_back({a[i].x + a[i].y, 2});
	}

	sort(v.begin(), v.end(), [](const Node &a, const Node &b) {
		return a.x < b.x;
	});


	int xa = 0, xb = v.size(), xc = 0;
	for (int i = 0; i < v.size(); i++) {
		if (v[i].y == 2) {
			xa = i; break;
		}
	}
	for (int i = 0; i < v.size(); i++) {
		if (v[i].x * 2 > v[xa].x) {
			xb = i; break;
		}
	}
	xc = xb;
	for (int i = xb - 1; i >= 0; i--) {
		if (v[i].y == 1) {
			xc = i; break;
		}
	}

	cerr << xa << " " << xb << " " << xc << endl;
	cerr << v[xa].x << " " << v[xb].x << " " << v[xc].x << endl;

	int ans = 0;
	for (int i = 0; i < min(xa, xc); i++) {
		if (m >= v[i].x) {
			ans++; m -= v[i].x;
		}
	}
	
	int a1 = m / v[xa].x * 2;
	int a2 = 1 + (m - v[xb].x) / v[xa].x * 2;
	int a3 = 2 + (m - v[xb].x - v[xc].x) / v[xa].x * 2;

	cout << ans + max({a1, a2, a3}) << endl;
	// cerr << m << endl;

	return 0;
}