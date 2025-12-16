#include<bits/stdc++.h>
using namespace std;
const int N = 1e5 + 7;
struct Candy{
	long long x, y;
	int id;
}a[N];
bool cmp(Candy x, Candy y) { return x.x < y.x; }
int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);	
	ios::sync_with_stdio(0);	
	cin.tie(0), cout.tie(0);
	long long n, m, X, Y, id, sum = 1e17;
	cin >> n >> m;
	for (int i = 1; i <= n; ++i) {
		a[i].id = i;
		cin >> a[i].x >> a[i].y;
		int tmp = a[i].x + a[i].y;
		if (sum > tmp) sum = tmp, X = a[i].x, Y = a[i].y, id = i;
	}
	sort(a+1, a+1+n, cmp);
	long long ans = 0, i;
	bool p = 1;
	for (i = 1; i <= n; ++i) {
		if (2*a[i].x <= sum && m >= a[i].x) {
			ans++, m -= a[i].x;
			if (a[i].id == id) p ^= 1;
		} else break;
	}
	while(m) {
		p ^= 1;
		if (m >= sum) {
			m -= sum, ans += 2, p ^= 1;
			continue;
		} else if (p == 0) {
			if (m >= X) m -= X;
			else break;
			ans++;
		} else {
			if (m >= Y) m -= Y;
			else break;
			ans++;
		}
	}
	for (; i <= n; ++i) {
		if (m >= a[i].x) ans++, m -= a[i].x;
		else break;
	}
	cout << ans;
	return 0;
}
