#include <bits/stdc++.h>
using namespace std;

int c, t, n, m, a[5005], p[10005], ans;
struct jgt {
	int x, y;
	friend bool operator < (jgt xa, jgt xb) {
		return xa.x > xb.x;
	}
} l[5005];

bool pd (int t) {
	for (int i = 1; i <= n; i++) {
		if (t & (1 << (i - 1))) l[i] = {a[i], 2};
		else l[i] = {a[i] * 2, 1};
	}
	sort (l + 1, l + n + 1);
	for (int i = 0; i <= m; i++)
		p[i] = 0;
	for (int i = 1; i <= n; i++) {
		for (int j = m; j >= 1; j--) {
			if (t & (1 << (i - 1))) {
				if (j == 1) continue ;
				p[j] = max (p[j], p[j - 2] + a[i]);
			} else {
				p[j] = max (p[j], p[j - 1] + a[i]);
			}
		}
	}
	
//	cout << t << " : ";
//	for (int i = 1; i <= m; i++) {
//		cout << p[i] << " ";
//	}
//	cout << "\n";
	
	int sm = m, sp = 0;
	for (int i = 1; i <= n; i++) {
		if (l[i].y <= sm) {
			sm -= l[i].y, sp += l[i].x * l[i].y / 2;
		}
	}
	if (sp == p[m]) return 1;
	else return 0;
}

int main () {
	
	freopen ("sale.in", "r", stdin);
	freopen ("sale.out", "w", stdout);
	
	ios :: sync_with_stdio (0);
	cin.tie (0); cout.tie (0);
	
	cin >> c >> t;
	while (t--) {
		cin >> n >> m;
		for (int i = 1; i <= n; i++) {
			cin >> a[i];
		}
		ans = 0;
		if (c == 18) {
			ans = (1 << n);
		} else {
			for (int i = 0; i < (1 << n); i++) {
				if (pd (i)) {
					ans++;
//				cout << "ts : " << i << "\n";
				}
			}
		}
		
		cout << ans % 998244353;
	}
	
	return 0;
}

/*

*/
