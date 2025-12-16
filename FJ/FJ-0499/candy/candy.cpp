#include <bits/stdc++.h>
using namespace std;
#define int long long 
const int N = 1e5 + 5;
int n, m, x[N], y[N], ans, mi = 1e18, v[N], mx;
struct T { int x, y, id; } t[N];
bool cmp(T x, T y) { return x.x < y.x; }
priority_queue<pair<int, int> > q; 
int get() {
	int cnt = m / mi * 2ll;
	while(!q.empty()) {
		int val = -q.top().first, u = q.top().second;
		if(v[u]) q.pop(), q.push({-y[u], 0});
		else { cnt += (m % mi >= val); break; }
	} return cnt;
}
signed main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	cin >> n >> m;
	for (int i = 1; i <= n; i++) {
		cin >> x[i] >> y[i];
		mi = min(mi, x[i] + y[i]);
		t[i] = {x[i], y[i], i};
		q.push({-x[i], i});
	} sort(t + 1, t + n + 1, cmp);
	mx = max(mx, get());
	for (int i = 1; i <= n; i++) {
		if(2 * t[i].x <= mi && m >= t[i].x) {
			v[t[i].id] = 1, m -= t[i].x, ans ++;
			mx = max(mx, ans + get());
		}
	} cout << mx;
	return 0;
}
