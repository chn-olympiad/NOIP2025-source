#include <bits/stdc++.h>
#define L(i, l, r, a) for(int i = l; i <= r; i += a)
#define R(i, l, r, a) for(int i = r; i >= l; i -= a)
#define N 100010
#define int long long
using namespace std;
int n, m, mn, ans, res;
struct NODE {
	int x, y, id;
}a[N];
priority_queue<int, vector<int>, greater<int> > pq;
signed main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	std::ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin >> n >> m;
	mn = 1e10;
	L(i, 1, n, 1) {
		cin >> a[i].x >> a[i].y;a[i].id = i;
		if(mn > a[i].x + a[i].y) mn = a[i].x + a[i].y;
		pq.push(a[i].x);
	}
	int tmp = m / mn;
	ans = res = tmp * 2;
	m -= tmp * mn;
	while(!pq.empty()) {
		int d = pq.top();pq.pop();
		while(tmp && m < d) {
			tmp--;res -= 2;
			m += mn;
		}
		if(m >= d) {
			m -= d;
			res++;
		}
		ans = max(ans, res);
	}
	cout << ans;
	return 0;
}