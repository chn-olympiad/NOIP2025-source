#include <bits/stdc++.h>
using namespace std;
const int maxn = 1e5 + 7;
const int long long inf = 0x3f3f3f3f3f3f3f3f;
struct candy{
	long long x, y;
	void in() {
		cin >> x >> y;
	}
	bool operator < (const candy &o) const {
		return x < o.x;
	}
}a[maxn];
int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	int n;
	long long m;
	cin >> n >> m;
	int id = 0;
	a[0].x = inf, a[0].y = inf;
	for(int i = 1; i <= n; i++) {
		a[i].in();
		if(a[id].x + a[id].y > a[i].x + a[i].y) id = i;
		if(a[id].x + a[id].y == a[i].x + a[i].y && a[id].x > a[i].x) id = i;
	}
	long long sum = a[id].x + a[id].y;
	long long cnt = (m / sum) * 2;
	m -= m / sum * sum;
	if(cnt) cnt--, m += a[id].y, swap(a[id].x, a[id].y);
	sort(a + 1, a + 1 + n);
	for(int i = 1; i <= n; i++) {
		if(m >= a[i].x) {
			m -= a[i].x, cnt++;
		}
		else break;
	}
	cout << cnt << endl;
	return 0;
}
