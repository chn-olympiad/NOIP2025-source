#include <bits/stdc++.h>
using namespace std;
const int N = 1e5 + 10;
int n, pos;
long long m, ans;
struct node {
	int x, y, c;
	long long s;
} a[N];
bool cmp1 (node a, node b) {
	return a.s < b.s;
}
bool cmp2 (node a, node b) {
	return a.x < b.x;
}
int main () {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	for (int i = 1; i <= n; ++i) {
		cin >> a[i].x >> a[i].y;
		a[i].s = a[i].x + a[i].y;
	}
	sort(a + 1, a + n + 1, cmp1);
	long long mins = a[1].s;
	a[1].c = 1, ans = m / mins * 2, m -= ans / 2 * mins;
	sort(a + 1, a + n + 1, cmp2);
	for (int i = 1; i <= n; ++i) {
		if (a[i].x <= m)
			m -= a[i].x, ++ans;
		else {
			pos = i;
			break; 
		}
	}
	for (int i = pos; i <= n; ++i) {
		int cnt = 0, p = i;
		long long sum = 0;
		while (m + mins - sum - a[p].x >= 0 && p <= n)
			sum += a[p].x, ++cnt, ++p;
		if (cnt > 2)
			m += mins - sum, ans += cnt - 2, i = p - 1;
		else
			break;
	}
	cout << ans;
	return 0;
} 
