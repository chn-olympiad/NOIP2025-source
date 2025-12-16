#include <bits/stdc++.h>
using namespace std;
const int N = 1e5 + 5;
int n;
long long m, ans;
struct cdy{
	int x, y;
}a[N];
int b[N<<1], t;
bool cmp (cdy x, cdy y) {
	if (x.x == y.x) {
		return x.y < y.y;
	}
	return x.x < y.x;
}
bool A = 1;
int mn = 2e9;
priority_queue<int, vector<int>, greater<int> >q;
int main () {
	freopen ("candy.in", "r", stdin);
	freopen ("candy.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	cin >> n >> m;
	for (int i = 1; i <= n; i ++) {
		cin >> a[i].x >> a[i].y;
		if (a[i].x != a[i].y) A = 0;
		mn = min (mn, a[i].x + a[i].y);
	}
	if (A) {
		mn /= 2;
		ans = m / mn;
		cout << ans << "\n";
		return 0;
	}
	ans = (m / mn) * 2;
	m %= mn;
	sort (a + 1, a + n + 1, cmp);
	for (int i = 1; i <= n; i ++) {
		while (q.size() && a[i].x >= q.top()) {
			b[++t] = q.top();
			q.pop();
		}
		b[++t] = a[i].x;
		q.push(a[i].y);
	}
	for (int i = 1; i <= t; i ++) {
		if (m >= b[i]) {
			ans ++;
			m -= b[i];
		}
	}
	cout << ans << "\n";
	return 0;
}

