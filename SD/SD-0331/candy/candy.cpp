#include <bits/stdc++.h>

using namespace std;

#define int long long 

const int N = 1e5 + 5;

int n, m, mix, minn, ans, b[N];

struct node{
	int x, y;
}a[N];

bool cmp(node aa, node bb) {
	return aa.x < bb.x;
}

bool flag[N];

signed main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	
	cin >> n >> m;
	
	for (int i = 1; i <= n; i ++) {
		cin >> a[i].x >> a[i].y;
	}
	
	sort(a + 1, a + 1 + n, cmp);
	
	mix = 2e9 + 1;
	
	for (int i = 1; i <= n; i ++) {
		if (a[i].x + a[i].y <= mix) {
			mix = a[i].x + a[i].y;
			minn = i;
 		}
	}
	
	ans = 0;
	
	int maxx = 0;
	
	for (int i = 1; i < minn; i ++) {
		if (a[i].x <= m && a[i].x * 2 < mix) {
			m -= a[i].x;
			ans ++;
			flag[i] = 1;
			maxx = a[i].x;
		}
	} 
	
	ans += ((m / mix) * 2);
	m -= ((m / mix) * mix);
	
	for (int i = 1; i <= n; i ++) {
		if (flag[i] == 1) b[i] = a[i].y;
		else b[i] = a[i].x;
	}
	
	sort(b + 1, b + 1 + n);
	
	bool abc = 0;
	
	for (int i = 1; i <= n; i ++) {
		if (b[i] <= m) {
			m -= b[i];
			ans ++;
			abc = 1;
		}
	}
	if (m + maxx > mix) ans ++;
	cout << ans << '\n';
	
	return 0;
}
